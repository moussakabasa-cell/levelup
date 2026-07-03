#include "database.h"
#include <stdio.h>
#include <string.h>
#include "quest.h"
#include <stdlib.h>
#include <time.h>


/*
========================================
            OPEN DATABASE
========================================

Ouvre la base SQLite
et retourne le pointeur sqlite3.
*/

sqlite3 *open_database(const char *filename)
{
    sqlite3 *db;

    /*
    Ouvre la base
    */
    if (sqlite3_open(filename, &db) != SQLITE_OK)
    {
        printf("Erreur ouverture base : %s\n", sqlite3_errmsg(db));

        return NULL;
    }

    printf("Base ouverte.\n");

    return db;
}


/*
========================================
        CREATE SKILLS TABLE
========================================

Crée la table skills
si elle n'existe pas.
*/

void create_skills_table(sqlite3 *db)
{
    const char *sql =
        "CREATE TABLE IF NOT EXISTS skills ("
		"id INTEGER PRIMARY KEY AUTOINCREMENT,"
		"name TEXT,"
		"level INTEGER,"
		"xp INTEGER,"
		"category TEXT"
		");";

    char *error_message = NULL;

    /*
    Exécute la requête SQL
    */
    if (sqlite3_exec(db, sql, NULL, NULL, &error_message) != SQLITE_OK)
    {
        printf("Erreur creation table : %s\n", error_message);

        sqlite3_free(error_message);
    }
    else
    {
        printf("Table skills prete.\n");
    }
}


/*
========================================
        CREATE QUESTS TABLE
========================================

Crée la table quests
si elle n'existe pas.
*/

void create_quests_table(sqlite3 *db)
{
    const char *sql =
        "CREATE TABLE IF NOT EXISTS quests ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "title TEXT,"
        "skill_id INTEGER,"
        "type TEXT,"
        "status INTEGER DEFAULT 0,"
        "last_completed TEXT DEFAULT 'NEVER'"
        ");";

    char *err = NULL;
    if (sqlite3_exec(db, sql, NULL, NULL, &err) != SQLITE_OK)
    {
        printf("Erreur creation table quests : %s\n", err);
        sqlite3_free(err);
    }
    else
        printf("Table quests prete.\n");
}



/*
========================================
            LOAD SKILLS
========================================

Charge les skills depuis la base
dans le tableau skills[].

Retourne le nombre de skills chargés.
*/

int load_skills(sqlite3 *db, Skill skills[], int max_skills)
{
    const char *sql =
    "SELECT id, name, level, xp, category FROM skills;";

    sqlite3_stmt *stmt;

    int count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur SELECT.\n");
        return 0;
    }

    while (sqlite3_step(stmt) == SQLITE_ROW && count < max_skills)
    {
        skills[count].id =
            sqlite3_column_int(stmt, 0);

        strcpy(
            skills[count].name,
            (const char *)sqlite3_column_text(stmt, 1)
        );

        skills[count].milestone_count = 0;

        /* FIX : category lu dans la boucle, au bon index */
        const unsigned char *cat_text =
            sqlite3_column_text(stmt, 4);

        if (cat_text != NULL)
        {
            skills[count].category =
                string_to_category(
                    (const char *)cat_text
                );
        }
        else
        {
            skills[count].category = CATEGORY_UNKNOWN;
        }

        count++;
    }

    sqlite3_finalize(stmt);

    printf("%d skills charges.\n", count);

    return count;
}


/*
========================================
            SAVE SKILL
========================================

Sauvegarde un skill dans la base.
*/

void save_skill(sqlite3 *db, Skill skill)
{
    const char *sql =
        "INSERT INTO skills (name, category) "
        "VALUES (?, ?);";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur INSERT skill.\n");
        return;
    }

    sqlite3_bind_text(stmt, 1, skill.name, -1, SQLITE_STATIC);
    sqlite3_bind_text(stmt, 2,
        category_to_string(skill.category),
        -1, SQLITE_STATIC);

    if (sqlite3_step(stmt) != SQLITE_DONE)
        printf("Erreur sauvegarde skill.\n");
    else
        printf("Skill sauvegarde.\n");

    sqlite3_finalize(stmt);
}

/*
========================================
            UPDATE SKILL
========================================

Met à jour le level et l'xp
d'un skill existant.
*/

void update_skill(sqlite3 *db, Skill skill)
{
    const char *sql =
        "UPDATE skills SET category = ? WHERE name = ?;";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur UPDATE skill.\n");
        return;
    }

    sqlite3_bind_text(stmt, 1,
        category_to_string(skill.category),
        -1, SQLITE_STATIC);
    sqlite3_bind_text(stmt, 2, skill.name, -1, SQLITE_STATIC);

    if (sqlite3_step(stmt) != SQLITE_DONE)
        printf("Erreur mise a jour skill.\n");
    else
        printf("Skill mis a jour.\n");

    sqlite3_finalize(stmt);
}

/*
========================================
            DELETE SKILL
========================================

Supprime un skill de la base
à partir de son nom.
*/

void delete_skill(sqlite3 *db, const char *name)
{
    const char *sql =
        "DELETE FROM skills "
        "WHERE name = ?;";

    sqlite3_stmt *stmt;

    /*
    Prépare la requête SQL
    */
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur DELETE.\n");

        return;
    }

    /*
    Remplace le ? par le nom
    */
    sqlite3_bind_text(stmt, 1, name, -1, SQLITE_STATIC);

    /*
    Exécute la requête
    */
    if (sqlite3_step(stmt) != SQLITE_DONE)
    {
        printf("Erreur suppression skill.\n");
    }
    else
    {
        printf("Skill supprime.\n");
    }

    /*
    Libère la requête
    */
    sqlite3_finalize(stmt);
}

/*
========================================
            SKILL EXISTS
========================================

Vérifie si un skill existe déjà
dans la base de données.

Retourne :
- 1 si le skill existe
- 0 sinon
*/

int skill_exists(sqlite3 *db, const char *name)
{
    const char *sql =
        "SELECT COUNT(*) FROM skills "
        "WHERE name = ?;";

    sqlite3_stmt *stmt;

    int count = 0;

    /*
    Prépare la requête SQL
    */
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur SELECT COUNT.\n");

        return 0;
    }

    /*
    Remplace le ? par le nom
    */
    sqlite3_bind_text(stmt, 1, name, -1, SQLITE_STATIC);

    /*
    Exécute la requête
    */
    if (sqlite3_step(stmt) == SQLITE_ROW)
    {
        /*
        Récupère le COUNT(*)
        */
        count = sqlite3_column_int(stmt, 0);
    }

    /*
    Libère la requête
    */
    sqlite3_finalize(stmt);

    /*
    Retourne :
    1 -> existe
    0 -> existe pas
    */
    return count > 0;
}

/*
========================================
            SAVE QUEST
========================================

Sauvegarde une quête
dans la base.
*/

void save_quest(sqlite3 *db, Quest quest)
{
    const char *sql =
        "INSERT INTO quests "
        "(title, skill_id, type, status, last_completed) "
        "VALUES (?, ?, ?, ?, ?);";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur INSERT quest.\n");
        return;
    }

    sqlite3_bind_text(stmt, 1, quest.title, -1, SQLITE_STATIC);
    sqlite3_bind_int(stmt, 2, quest.skill_id);
    sqlite3_bind_text(stmt, 3, quest_type_to_string(quest.type), -1, SQLITE_STATIC);
    sqlite3_bind_int(stmt, 4, quest.status);
    sqlite3_bind_text(stmt, 5, quest.last_completed, -1, SQLITE_STATIC);

    if (sqlite3_step(stmt) != SQLITE_DONE)
        printf("Erreur sauvegarde quest.\n");
    else
        printf("Quest sauvegardee.\n");

    sqlite3_finalize(stmt);
}

int load_quests(sqlite3 *db, Quest quests[], int max_quests)
{
    const char *sql =
        "SELECT id, title, skill_id, type, status, last_completed "
        "FROM quests;";

    sqlite3_stmt *stmt;
    int count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur SELECT quests.\n");
        return 0;
    }

    while (sqlite3_step(stmt) == SQLITE_ROW && count < max_quests)
    {
        quests[count].id = sqlite3_column_int(stmt, 0);

        strncpy(quests[count].title,
            (const char *)sqlite3_column_text(stmt, 1), 99);

        quests[count].skill_id = sqlite3_column_int(stmt, 2);

        quests[count].type = string_to_quest_type(
            (const char *)sqlite3_column_text(stmt, 3));

        quests[count].status =
            (QuestStatus)sqlite3_column_int(stmt, 4);

        const char *lc = (const char *)sqlite3_column_text(stmt, 5);
        if (lc)
            strncpy(quests[count].last_completed, lc, 19);
        else
            strcpy(quests[count].last_completed, "NEVER");

        count++;
    }

    sqlite3_finalize(stmt);
    printf("%d quests chargees.\n", count);
    return count;
}

/*
========================================
        COMPLETE QUEST DB
========================================

Met le status d'une quête
à 1 dans SQLite.



/*
========================================
            DELETE QUEST
========================================

Supprime une quête
à partir de son id.
*/

void delete_quest(sqlite3 *db, int id)
{
    const char *sql =
        "DELETE FROM quests "
        "WHERE id = ?;";

    sqlite3_stmt *stmt;

    /*
    Prépare la requête SQL
    */
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur DELETE quest.\n");

        return;
    }

    /*
    Remplace le ? par l'id
    */
    sqlite3_bind_int(stmt, 1, id);

    /*
    Exécute la requête
    */
    if (sqlite3_step(stmt) != SQLITE_DONE)
    {
        printf("Erreur suppression quete.\n");
    }
    else
    {
        printf("Quete supprimee.\n");
    }

    /*
    Libère la requête
    */
    sqlite3_finalize(stmt);
}


void update_quest_status_db(
    sqlite3 *db,
    int quest_id,
    int status
)
{
    const char *sql =
        "UPDATE quests "
        "SET status = ? "
        "WHERE id = ?;";

    sqlite3_stmt *stmt;

    if (
        sqlite3_prepare_v2(
            db,
            sql,
            -1,
            &stmt,
            NULL
        ) != SQLITE_OK
    )
    {
        printf(
            "Erreur update status.\n"
        );

        return;
    }

    sqlite3_bind_int(stmt, 1, status);

    sqlite3_bind_int(stmt, 2, quest_id);

    if (
        sqlite3_step(stmt)
        != SQLITE_DONE
    )
    {
        printf(
            "Erreur sauvegarde status.\n"
        );
    }

    sqlite3_finalize(stmt);
}

void update_quest_completion_time_db(
    sqlite3 *db,
    int quest_id,
    const char *completion_time
)
{
    const char *sql =
        "UPDATE quests "
        "SET last_completed = ? "
        "WHERE id = ?;";

    sqlite3_stmt *stmt;

    if (
        sqlite3_prepare_v2(
            db,
            sql,
            -1,
            &stmt,
            NULL
        ) != SQLITE_OK
    )
    {
        printf(
            "Erreur update completion time.\n"
        );

        return;
    }

    sqlite3_bind_text(
        stmt,
        1,
        completion_time,
        -1,
        SQLITE_STATIC
    );

    sqlite3_bind_int(
        stmt,
        2,
        quest_id
    );

    if (
        sqlite3_step(stmt)
        != SQLITE_DONE
    )
    {
        printf(
            "Erreur sauvegarde completion time.\n"
        );
    }

    sqlite3_finalize(stmt);
}


void create_player_table(sqlite3 *db)
{
    const char *sql =
        "CREATE TABLE IF NOT EXISTS player ("
        "id INTEGER PRIMARY KEY,"
        "level INTEGER,"
        "current_xp INTEGER,"
        "total_xp INTEGER,"
        "completed_quests INTEGER,"
        "streak INTEGER,"
        "fatigue INTEGER,"
        "momentum INTEGER"
        ");";

    char *error_message = NULL;

    if (sqlite3_exec(db, sql, NULL, NULL, &error_message) != SQLITE_OK)
    {
        printf("Erreur creation table player : %s\n", error_message);
        sqlite3_free(error_message);
    }
    else
    {
        printf("Table player prete.\n");
    }
}


void save_player(sqlite3 *db, Player *player)
{
    const char *sql =
        "INSERT OR REPLACE INTO player "
        "(id, level, current_xp, total_xp, "
        "completed_quests, streak, fatigue, momentum) "
        "VALUES (1, ?, ?, ?, ?, ?, ?, ?);";

    sqlite3_stmt *stmt;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur save player.\n");
        return;
    }

    sqlite3_bind_int(stmt, 1, player->level);
    sqlite3_bind_int(stmt, 2, player->current_xp);
    sqlite3_bind_int(stmt, 3, player->total_xp);
    sqlite3_bind_int(stmt, 4, player->completed_quests);
    sqlite3_bind_int(stmt, 5, player->streak);
    sqlite3_bind_int(stmt, 6, player->fatigue);
    sqlite3_bind_int(stmt, 7, player->momentum);

    if (sqlite3_step(stmt) != SQLITE_DONE)
    {
        printf("Erreur sauvegarde player.\n");
    }

    sqlite3_finalize(stmt);
}

void load_player(sqlite3 *db, Player *player)
{
    const char *sql =
        "SELECT level, current_xp, total_xp, "
        "completed_quests, streak, fatigue, momentum "
        "FROM player WHERE id = 1;";

    sqlite3_stmt *stmt;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur load player.\n");
        return;
    }

    if (sqlite3_step(stmt) == SQLITE_ROW)
    {
        player->level           = sqlite3_column_int(stmt, 0);
        player->current_xp      = sqlite3_column_int(stmt, 1);
        player->total_xp        = sqlite3_column_int(stmt, 2);
        player->completed_quests = sqlite3_column_int(stmt, 3);
        player->streak          = sqlite3_column_int(stmt, 4);
        player->fatigue         = sqlite3_column_int(stmt, 5);
        player->momentum        = sqlite3_column_int(stmt, 6);

        printf("Player charge.\n");
    }
    else
    {
        printf("Nouveau joueur.\n");
    }

    sqlite3_finalize(stmt);
}

int get_last_inserted_id(sqlite3 *db)
{
    return (int)sqlite3_last_insert_rowid(db);
}


void create_time_table(sqlite3 *db)
{
    const char *sql =
        "CREATE TABLE IF NOT EXISTS time_system ("
        "id INTEGER PRIMARY KEY,"
        "current_day INTEGER,"
        "current_week INTEGER,"
        "current_month INTEGER,"
        "total_days_played INTEGER"
        ");";

    char *err = NULL;

    if (sqlite3_exec(db, sql, NULL, NULL, &err) != SQLITE_OK)
    {
        printf("Erreur creation table time_system : %s\n", err);
        sqlite3_free(err);
    }
    else
    {
        printf("Table time_system prete.\n");
    }
}


void save_time_system(sqlite3 *db, TimeSystem *ts)
{
    const char *sql =
        "INSERT OR REPLACE INTO time_system "
        "(id, current_day, current_week, "
        "current_month, total_days_played) "
        "VALUES (1, ?, ?, ?, ?);";

    sqlite3_stmt *stmt;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur save time_system.\n");
        return;
    }

    sqlite3_bind_int(stmt, 1, ts->current_day);
    sqlite3_bind_int(stmt, 2, ts->current_week);
    sqlite3_bind_int(stmt, 3, ts->current_month);
    sqlite3_bind_int(stmt, 4, ts->total_days_played);

    if (sqlite3_step(stmt) != SQLITE_DONE)
    {
        printf("Erreur sauvegarde time_system.\n");
    }

    sqlite3_finalize(stmt);
}




void load_time_system(sqlite3 *db, TimeSystem *ts)
{
    const char *sql =
        "SELECT current_day, current_week, "
        "current_month, total_days_played "
        "FROM time_system WHERE id = 1;";

    sqlite3_stmt *stmt;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur load time_system.\n");
        return;
    }

    if (sqlite3_step(stmt) == SQLITE_ROW)
    {
        ts->current_day    = sqlite3_column_int(stmt, 0);
        ts->current_week   = sqlite3_column_int(stmt, 1);
        ts->current_month  = sqlite3_column_int(stmt, 2);
        ts->total_days_played = sqlite3_column_int(stmt, 3);

        printf("TimeSystem charge.\n");
    }
    else
    {
        save_time_system(db, ts);
        printf("TimeSystem initialise.\n");
    }

    sqlite3_finalize(stmt);
}



int get_most_active_skill(
    sqlite3 *db,
    int *skill_id,
    int *total_xp
)
{
    const char *sql =
        "SELECT skill_id, SUM(xp_amount) as total "
        "FROM xp_history "
        "GROUP BY skill_id "
        "ORDER BY total DESC "
        "LIMIT 1;";

    sqlite3_stmt *stmt;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur get_most_active_skill.\n");
        return 0;
    }

    int found = 0;

    if (sqlite3_step(stmt) == SQLITE_ROW)
    {
        *skill_id = sqlite3_column_int(stmt, 0);
        *total_xp = sqlite3_column_int(stmt, 1);
        found = 1;
    }

    sqlite3_finalize(stmt);

    return found;
}


int get_xp_today(sqlite3 *db)
{
    const char *sql =
        "SELECT SUM(xp_amount) "
        "FROM xp_history "
        "WHERE date(timestamp) = date('now');";

    sqlite3_stmt *stmt;

    int total = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur get_xp_today.\n");
        return 0;
    }

    if (sqlite3_step(stmt) == SQLITE_ROW)
    {
        total = sqlite3_column_int(stmt, 0);
    }

    sqlite3_finalize(stmt);

    return total;
}


int get_days_since_skill_active(
    sqlite3 *db,
    int skill_id
)
{
    const char *sql =
        "SELECT MAX(timestamp) "
        "FROM xp_history "
        "WHERE skill_id = ?;";

    sqlite3_stmt *stmt;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        return -1;
    }

    sqlite3_bind_int(stmt, 1, skill_id);

    int days = -1;

    if (sqlite3_step(stmt) == SQLITE_ROW
        && sqlite3_column_text(stmt, 0) != NULL)
    {
        int year, month, day;

        sscanf(
            (const char *)sqlite3_column_text(stmt, 0),
            "%d-%d-%d",
            &year, &month, &day
        );

        struct tm t = {0};
        t.tm_year = year - 1900;
        t.tm_mon  = month - 1;
        t.tm_mday = day;

        time_t last = mktime(&t);
        time_t now  = time(NULL);

        days = (int)(difftime(now, last) / 86400.0);
    }

    sqlite3_finalize(stmt);

    return days;
}

int get_quests_last_week(sqlite3 *db)
{
    const char *sql =
        "SELECT COUNT(DISTINCT quest_id) "
        "FROM xp_history "
        "WHERE timestamp >= date('now', '-7 days');";

    sqlite3_stmt *stmt;
    int count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return 0;

    if (sqlite3_step(stmt) == SQLITE_ROW)
        count = sqlite3_column_int(stmt, 0);

    sqlite3_finalize(stmt);
    return count;
}

void create_long_term_goals_table(sqlite3 *db)
{
    const char *sql =
        "CREATE TABLE IF NOT EXISTS long_term_goals ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "title TEXT,"
        "skill_id INTEGER,"
        "target_level INTEGER,"
        "deadline TEXT,"
        "status INTEGER"
        ");";

    char *err = NULL;

    if (sqlite3_exec(db, sql, NULL, NULL, &err) != SQLITE_OK)
    {
        printf("Erreur creation table ltg : %s\n", err);
        sqlite3_free(err);
    }
    else
    {
        printf("Table long_term_goals prete.\n");
    }
}


void save_long_term_goal(sqlite3 *db, LongTermGoal *ltg)
{
    const char *sql =
        "INSERT INTO long_term_goals "
        "(title, deadline, status) "
        "VALUES (?, ?, ?);";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur save ltg.\n");
        return;
    }

    sqlite3_bind_text(stmt, 1, ltg->title, -1, SQLITE_STATIC);
    sqlite3_bind_text(stmt, 2, ltg->deadline, -1, SQLITE_STATIC);
    sqlite3_bind_int(stmt, 3, ltg->status);

    if (sqlite3_step(stmt) != SQLITE_DONE)
        printf("Erreur insertion ltg.\n");

    sqlite3_finalize(stmt);
}

int load_long_term_goals(
    sqlite3 *db,
    LongTermGoal goals[],
    int max
)
{
    const char *sql =
        "SELECT id, title, deadline, status "
        "FROM long_term_goals;";

    sqlite3_stmt *stmt;
    int count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
    {
        printf("Erreur load ltg.\n");
        return 0;
    }

    while (sqlite3_step(stmt) == SQLITE_ROW
           && count < max)
    {
        goals[count].id =
            sqlite3_column_int(stmt, 0);

        strncpy(
            goals[count].title,
            (const char *)sqlite3_column_text(stmt, 1),
            99
        );

        strncpy(
            goals[count].deadline,
            (const char *)sqlite3_column_text(stmt, 2),
            19
        );

        goals[count].status =
            (LtgStatus)sqlite3_column_int(stmt, 3);

        goals[count].sub_count = 0;

        count++;
    }

    sqlite3_finalize(stmt);

    printf("%d objectifs long terme charges.\n", count);

    return count;
    
}


void update_ltg_status_db(
    sqlite3 *db,
    int id,
    int status
)
{
    const char *sql =
        "UPDATE long_term_goals "
        "SET status = ? WHERE id = ?;";

    sqlite3_stmt *stmt;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_int(stmt, 1, status);
    sqlite3_bind_int(stmt, 2, id);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}


int quest_completed_today(sqlite3 *db, int quest_id)
{
    const char *sql =
        "SELECT COUNT(*) FROM xp_history "
        "WHERE quest_id = ? "
        "AND date(timestamp) = date('now');";

    sqlite3_stmt *stmt;
    int count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return 0;

    sqlite3_bind_int(stmt, 1, quest_id);

    if (sqlite3_step(stmt) == SQLITE_ROW)
        count = sqlite3_column_int(stmt, 0);

    sqlite3_finalize(stmt);

    return count > 0;


    
}

void delete_ltg(sqlite3 *db, int id)
{
    const char *sql =
        "DELETE FROM long_term_goals WHERE id = ?;";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_int(stmt, 1, id);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

void create_ltg_sub_objectives_table(sqlite3 *db)
{
    const char *sql =
        "CREATE TABLE IF NOT EXISTS ltg_sub_objectives ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "ltg_id INTEGER,"
        "title TEXT,"
        "checked INTEGER DEFAULT 0,"
        "checked_date TEXT DEFAULT ''"
        ");";

    char *err = NULL;
    if (sqlite3_exec(db, sql, NULL, NULL, &err) != SQLITE_OK)
    {
        printf("Erreur creation table ltg_sub_objectives : %s\n", err);
        sqlite3_free(err);
    }
    else
        printf("Table ltg_sub_objectives prete.\n");
}


void save_sub_objective(sqlite3 *db, LtgSubObjective *sub)
{
    const char *sql =
        "INSERT INTO ltg_sub_objectives "
        "(ltg_id, title, checked, checked_date) "
        "VALUES (?, ?, 0, '');";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_int(stmt, 1, sub->ltg_id);
    sqlite3_bind_text(stmt, 2, sub->title, -1, SQLITE_STATIC);

    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

int load_sub_objectives(
    sqlite3 *db,
    int ltg_id,
    LtgSubObjective subs[],
    int max
)
{
    const char *sql =
        "SELECT id, ltg_id, title, checked, checked_date "
        "FROM ltg_sub_objectives WHERE ltg_id = ?;";

    sqlite3_stmt *stmt;
    int count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return 0;

    sqlite3_bind_int(stmt, 1, ltg_id);

    while (sqlite3_step(stmt) == SQLITE_ROW && count < max)
    {
        subs[count].id = sqlite3_column_int(stmt, 0);
        subs[count].ltg_id = sqlite3_column_int(stmt, 1);

        strncpy(subs[count].title,
            (const char *)sqlite3_column_text(stmt, 2), 99);

        subs[count].checked = sqlite3_column_int(stmt, 3);

        const char *cd = (const char *)sqlite3_column_text(stmt, 4);
        if (cd)
            strncpy(subs[count].checked_date, cd, 19);
        else
            strcpy(subs[count].checked_date, "");

        count++;
    }

    sqlite3_finalize(stmt);
    return count;
}

void check_sub_objective(sqlite3 *db, int sub_id)
{
    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    char today[12];
    strftime(today, sizeof(today), "%Y-%m-%d", t);

    const char *sql =
        "UPDATE ltg_sub_objectives "
        "SET checked = 1, checked_date = ? "
        "WHERE id = ?;";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_text(stmt, 1, today, -1, SQLITE_STATIC);
    sqlite3_bind_int(stmt, 2, sub_id);

    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

void uncheck_sub_objective(sqlite3 *db, int sub_id)
{
    const char *sql =
        "UPDATE ltg_sub_objectives "
        "SET checked = 0, checked_date = '' "
        "WHERE id = ?;";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_int(stmt, 1, sub_id);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

void delete_sub_objective(sqlite3 *db, int sub_id)
{
    const char *sql =
        "DELETE FROM ltg_sub_objectives WHERE id = ?;";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_int(stmt, 1, sub_id);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

void create_skill_milestones_table(sqlite3 *db)
{
    const char *sql =
        "CREATE TABLE IF NOT EXISTS skill_milestones ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "skill_id INTEGER,"
        "title TEXT,"
        "checked INTEGER DEFAULT 0,"
        "checked_date TEXT DEFAULT ''"
        ");";

    char *err = NULL;
    if (sqlite3_exec(db, sql, NULL, NULL, &err) != SQLITE_OK)
    {
        printf("Erreur creation table skill_milestones : %s\n", err);
        sqlite3_free(err);
    }
    else
        printf("Table skill_milestones prete.\n");
}

void save_milestone(sqlite3 *db, int skill_id, const char *title)
{
    const char *sql =
        "INSERT INTO skill_milestones "
        "(skill_id, title, checked, checked_date) "
        "VALUES (?, ?, 0, '');";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_int(stmt, 1, skill_id);
    sqlite3_bind_text(stmt, 2, title, -1, SQLITE_STATIC);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

void check_milestone(sqlite3 *db, int milestone_id)
{
    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    char today[12];
    strftime(today, sizeof(today), "%Y-%m-%d", t);

    const char *sql =
        "UPDATE skill_milestones "
        "SET checked = 1, checked_date = ? "
        "WHERE id = ?;";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_text(stmt, 1, today, -1, SQLITE_STATIC);
    sqlite3_bind_int(stmt, 2, milestone_id);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

void uncheck_milestone(sqlite3 *db, int milestone_id)
{
    const char *sql =
        "UPDATE skill_milestones "
        "SET checked = 0, checked_date = '' "
        "WHERE id = ?;";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_int(stmt, 1, milestone_id);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

void delete_milestone(sqlite3 *db, int milestone_id)
{
    const char *sql =
        "DELETE FROM skill_milestones WHERE id = ?;";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_int(stmt, 1, milestone_id);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

int load_milestones(
    sqlite3 *db,
    int skill_id,
    SkillMilestone milestones[],
    int max
)
{
    const char *sql =
        "SELECT id, skill_id, title, checked, checked_date "
        "FROM skill_milestones WHERE skill_id = ?;";

    sqlite3_stmt *stmt;
    int count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return 0;

    sqlite3_bind_int(stmt, 1, skill_id);

    while (sqlite3_step(stmt) == SQLITE_ROW && count < max)
    {
        milestones[count].id = sqlite3_column_int(stmt, 0);
        milestones[count].skill_id = sqlite3_column_int(stmt, 1);

        strncpy(milestones[count].title,
            (const char *)sqlite3_column_text(stmt, 2), 99);

        milestones[count].checked = sqlite3_column_int(stmt, 3);

        const char *cd = (const char *)sqlite3_column_text(stmt, 4);
        if (cd)
            strncpy(milestones[count].checked_date, cd, 19);
        else
            strcpy(milestones[count].checked_date, "");

        count++;
    }

    sqlite3_finalize(stmt);
    return count;
}

void create_quest_completions_table(sqlite3 *db)
{
    const char *sql =
        "CREATE TABLE IF NOT EXISTS quest_completions ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "quest_id INTEGER,"
        "skill_id INTEGER,"
        "completed_date TEXT"
        ");";

    char *err = NULL;
    if (sqlite3_exec(db, sql, NULL, NULL, &err) != SQLITE_OK)
    {
        printf("Erreur creation table quest_completions : %s\n", err);
        sqlite3_free(err);
    }
    else
        printf("Table quest_completions prete.\n");
}

void save_quest_completion(
    sqlite3 *db,
    int quest_id,
    int skill_id
)
{
    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    char today[12];
    strftime(today, sizeof(today), "%Y-%m-%d", t);

    const char *sql =
        "INSERT INTO quest_completions "
        "(quest_id, skill_id, completed_date) "
        "VALUES (?, ?, ?);";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return;

    sqlite3_bind_int(stmt, 1, quest_id);
    sqlite3_bind_int(stmt, 2, skill_id);
    sqlite3_bind_text(stmt, 3, today, -1, SQLITE_STATIC);

    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

int get_days_since_skill_worked(
    sqlite3 *db,
    int skill_id
)
{
    const char *sql =
        "SELECT MAX(completed_date) "
        "FROM quest_completions "
        "WHERE skill_id = ?;";

    sqlite3_stmt *stmt;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return -1;

    sqlite3_bind_int(stmt, 1, skill_id);

    int days = -1;

    if (sqlite3_step(stmt) == SQLITE_ROW
        && sqlite3_column_text(stmt, 0) != NULL)
    {
        int year, month, day;
        sscanf(
            (const char *)sqlite3_column_text(stmt, 0),
            "%d-%d-%d",
            &year, &month, &day
        );

        struct tm t = {0};
        t.tm_year = year - 1900;
        t.tm_mon  = month - 1;
        t.tm_mday = day;

        time_t last = mktime(&t);
        time_t now  = time(NULL);
        days = (int)(difftime(now, last) / 86400.0);
    }

    sqlite3_finalize(stmt);
    return days;
}

int get_quests_done_today(sqlite3 *db)
{
    const char *sql =
        "SELECT COUNT(DISTINCT quest_id) "
        "FROM quest_completions "
        "WHERE completed_date = date('now');";

    sqlite3_stmt *stmt;
    int count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return 0;

    if (sqlite3_step(stmt) == SQLITE_ROW)
        count = sqlite3_column_int(stmt, 0);

    sqlite3_finalize(stmt);
    return count;
}

int get_quests_done_last_week(sqlite3 *db)
{
    const char *sql =
        "SELECT COUNT(DISTINCT quest_id) "
        "FROM quest_completions "
        "WHERE completed_date >= date('now', '-7 days');";

    sqlite3_stmt *stmt;
    int count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return 0;

    if (sqlite3_step(stmt) == SQLITE_ROW)
        count = sqlite3_column_int(stmt, 0);

    sqlite3_finalize(stmt);
    return count;
}

int get_skill_quests_this_week(
    sqlite3 *db,
    int skill_id
)
{
    const char *sql =
        "SELECT COUNT(*) "
        "FROM quest_completions "
        "WHERE skill_id = ? "
        "AND completed_date >= date('now', '-7 days');";

    sqlite3_stmt *stmt;
    int count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return 0;

    sqlite3_bind_int(stmt, 1, skill_id);

    if (sqlite3_step(stmt) == SQLITE_ROW)
        count = sqlite3_column_int(stmt, 0);

    sqlite3_finalize(stmt);
    return count;
}

int get_discipline_score_7days(sqlite3 *db)
{
    /* compte les jours des 7 derniers où au moins
       une quête a été complétée comme proxy de discipline */
    const char *sql =
        "SELECT COUNT(DISTINCT completed_date) "
        "FROM quest_completions "
        "WHERE completed_date >= date('now', '-7 days');";

    sqlite3_stmt *stmt;
    int count = 0;

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return 0;

    if (sqlite3_step(stmt) == SQLITE_ROW)
        count = sqlite3_column_int(stmt, 0);

    sqlite3_finalize(stmt);

    /* score sur 100 : 7 jours actifs = 100 */
    return (count * 100) / 7;
}