#include "../include/daily_core_system.h"
#include "../include/daily_core.h"
#include "../include/player_state.h"
#include "../include/database.h"
#include <stdio.h>
#include <string.h>
#include <time.h>

/*
========================================
    TABLE FOUNDATIONS
========================================
*/

void create_foundations_table(sqlite3 *db)
{
    const char *sql =
        "CREATE TABLE IF NOT EXISTS foundations ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "title TEXT,"
        "type TEXT,"
        "weight INTEGER,"
        "status INTEGER,"
        "last_done TEXT"
        ");";

    char *err = NULL;

    if (sqlite3_exec(db, sql, NULL, NULL, &err) != SQLITE_OK)
    {
        printf("Erreur creation table foundations : %s\n", err);
        sqlite3_free(err);
    }
    else
    {
        printf("Table foundations prete.\n");
    }
}

/*
========================================
    SAVE FOUNDATION
========================================
*/

void save_foundation(sqlite3 *db, Foundation *f)
{
    const char *sql =
        "INSERT INTO foundations "
        "(title, type, weight, status, last_done) "
        "VALUES (?, ?, ?, ?, ?);";

    sqlite3_stmt *stmt;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur save foundation.\n");
        return;
    }

    sqlite3_bind_text(stmt, 1, f->title, -1, SQLITE_STATIC);
    sqlite3_bind_text(
        stmt, 2,
        foundation_type_to_string(f->type),
        -1, SQLITE_STATIC
    );
    sqlite3_bind_int(stmt, 3, f->weight);
    sqlite3_bind_int(stmt, 4, f->status);
    sqlite3_bind_text(stmt, 5, f->last_done, -1, SQLITE_STATIC);

    if (sqlite3_step(stmt) != SQLITE_DONE)
        printf("Erreur insertion foundation.\n");

    sqlite3_finalize(stmt);
}

/*
========================================
    LOAD FOUNDATIONS
========================================
*/

int load_foundations(sqlite3 *db, DailyCore *core)
{
    const char *sql =
        "SELECT id, title, type, weight, status, last_done "
        "FROM foundations;";

    sqlite3_stmt *stmt;

    core->count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur load foundations.\n");
        return 0;
    }

    while (sqlite3_step(stmt) == SQLITE_ROW
           && core->count < MAX_FOUNDATIONS)
    {
        Foundation *f = &core->foundations[core->count];

        f->id     = sqlite3_column_int(stmt, 0);

        strncpy(
            f->title,
            (const char *)sqlite3_column_text(stmt, 1),
            99
        );

        f->type = string_to_foundation_type(
            (const char *)sqlite3_column_text(stmt, 2)
        );

        f->weight = sqlite3_column_int(stmt, 3);
        f->status = (FoundationStatus)sqlite3_column_int(stmt, 4);

        const unsigned char *last = sqlite3_column_text(stmt, 5);
        if (last != NULL)
            strncpy(f->last_done, (const char *)last, 19);
        else
            strcpy(f->last_done, "");

        core->count++;
    }

    sqlite3_finalize(stmt);

    printf("%d fondations chargees.\n", core->count);

    daily_core_compute_score(core);

    return core->count;
}

/*
========================================
    UPDATE STATUS
========================================
*/

void update_foundation_status_db(
    sqlite3 *db,
    int id,
    int status
)
{
    const char *sql =
        "UPDATE foundations "
        "SET status = ?, last_done = date('now') "
        "WHERE id = ?;";

    sqlite3_stmt *stmt;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_int(stmt, 1, status);
    sqlite3_bind_int(stmt, 2, id);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

/*
========================================
    RESET DB (nouveau jour)
========================================
*/

void reset_foundations_db(sqlite3 *db)
{
    const char *sql =
        "UPDATE foundations SET status = 0, last_done = '';";

    sqlite3_exec(db, sql, NULL, NULL, NULL);
}

/*
========================================
    CRÉER UNE FONDATION
========================================
*/

void daily_core_create_foundation(
    GameState *game,
    sqlite3 *db
)
{
    if (game->daily_core.count >= MAX_FOUNDATIONS)
    {
        printf("Limite de fondations atteinte (%d).\n",
               MAX_FOUNDATIONS);
        return;
    }

    Foundation f;
    f.id     = 0;
    f.status = FOUNDATION_PENDING;
    strcpy(f.last_done, "");

    printf("Titre de la fondation : ");
    scanf(" %[^\n]", f.title);

    printf("\nType :\n");
    printf("1. SANTE\n");
    printf("2. MENTAL\n");
    printf("3. SPIRITUEL\n");
    printf("4. TRAVAIL\n");
    printf("5. SOCIAL\n");
    printf("Choix : ");

    int t;
    scanf("%d", &t);

    switch (t)
    {
        case 1: f.type = FOUNDATION_SANTE;     break;
        case 2: f.type = FOUNDATION_MENTAL;    break;
        case 3: f.type = FOUNDATION_SPIRITUEL; break;
        case 4: f.type = FOUNDATION_TRAVAIL;   break;
        case 5: f.type = FOUNDATION_SOCIAL;    break;
        default:
            printf("Type invalide.\n");
            return;
    }

    printf("Poids (1-10, importance relative) : ");
    scanf("%d", &f.weight);

    if (f.weight < 1 || f.weight > 10)
    {
        printf("Poids invalide (1-10).\n");
        return;
    }

    save_foundation(db, &f);

    /* récupère l'id auto-increment */
    f.id = (int)sqlite3_last_insert_rowid(db);

    game->daily_core.foundations[game->daily_core.count] = f;
    game->daily_core.count++;

    printf("Fondation ajoutee !\n");
}

/*
========================================
    VALIDER DES FONDATIONS
========================================
*/

void daily_core_validate(
    GameState *game,
    sqlite3 *db
)
{
    if (game->daily_core.count == 0)
    {
        printf("Aucune fondation definie.\n");
        return;
    }

    daily_core_display(&game->daily_core);

    printf("\nIndex de la fondation a valider (-1 pour quitter) : ");

    int idx;

    while (1)
    {
        scanf("%d", &idx);

        if (idx == -1)
            break;

        if (idx < 0 || idx >= game->daily_core.count)
        {
            printf("Index invalide.\n");
            continue;
        }

        Foundation *f = &game->daily_core.foundations[idx];

        if (f->status == FOUNDATION_DONE)
        {
            printf("Deja validee.\n");
        }
        else
        {
            f->status = FOUNDATION_DONE;
            update_foundation_status_db(db, f->id, FOUNDATION_DONE);

            printf(
                ">> %s validee !\n",
                f->title
            );
        }

        /* recalcul score */
        int score = daily_core_compute_score(&game->daily_core);

        printf("Score journee : %d / 100\n", score);

        if (game->daily_core.day_validated)
            printf(">> JOURNEE VALIDEE !\n");

        printf("Prochain index (-1 pour quitter) : ");
    }

    /* applique impact sur player */
    daily_core_apply_impact(game, db);
}

/*
========================================
    IMPACT SUR LE PLAYER
========================================

Score >= 80 : momentum +10, fatigue -5
Score >= 50 : neutre
Score < 50  : fatigue +5, momentum -5
========================================
*/

void daily_core_apply_impact(
    GameState *game,
    sqlite3 *db
)
{
    int score = daily_core_compute_score(&game->daily_core);

    if (score >= 80)
    {
        increase_player_momentum(&game->player, 10);

        if (game->player.fatigue >= 5)
            game->player.fatigue -= 5;

        printf("Fondations solides : +10 momentum, -5 fatigue.\n");
    }
    else if (score < 50)
    {
        increase_player_fatigue(&game->player, 5);

        if (game->player.momentum >= 5)
            game->player.momentum -= 5;

        printf("Fondations faibles : +5 fatigue, -5 momentum.\n");
    }

    save_player(db, &game->player);
}

/*
========================================
    NEW DAY — reset fondations
========================================

Appelé depuis update.c quand new_day détecté.
========================================
*/

void daily_core_new_day(
    GameState *game,
    sqlite3 *db
)
{
    daily_core_apply_impact(game, db);
    daily_core_reset(&game->daily_core);
    reset_foundations_db(db);

    printf("Fondations remises a zero (nouveau jour).\n");
}

/*
========================================
    MENU PRINCIPAL DAILY CORE
========================================
*/

void handle_daily_core_menu(
    GameState *game,
    sqlite3 *db
)
{
    int choice = 0;

    while (choice != 4)
    {
        printf("\n=== DAILY CORE ===\n");
        printf("1. Afficher fondations\n");
        printf("2. Valider une fondation\n");
        printf("3. Creer une fondation\n");
        printf("4. Retour\n");
        printf("Choix : ");

        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                daily_core_display(&game->daily_core);
                break;

            case 2:
                daily_core_validate(game, db);
                break;

            case 3:
                daily_core_create_foundation(game, db);
                break;

            case 4:
                printf("Retour menu principal...\n");
                break;

            default:
                printf("Choix invalide.\n");
                break;
        }
    }
}