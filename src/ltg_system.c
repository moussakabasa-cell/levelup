#include "../include/ltg_system.h"
#include "../include/long_term_goal.h"
#include "../include/database.h"
#include <stdio.h>
#include <string.h>
#include <time.h>

void create_new_long_term_goal(
    GameState *game,
    sqlite3 *db
)
{
    if (game->long_term_goal_count >= MAX_LONG_TERM_GOALS)
    {
        printf("Limite atteinte.\n");
        return;
    }

    char title[100];
    char deadline[20];

    printf("Titre de l'objectif : ");
    scanf(" %[^\n]", title);

    printf("Deadline (YYYY-MM-DD) : ");
    scanf("%s", deadline);

    LongTermGoal ltg;
    ltg.id = 0;
    strncpy(ltg.title, title, 99);
    strncpy(ltg.deadline, deadline, 19);
    ltg.status = LTG_INCONNU;
    ltg.sub_count = 0;

    save_long_term_goal(db, &ltg);
    ltg.id = get_last_inserted_id(db);

    game->long_term_goals[
        game->long_term_goal_count
    ] = ltg;

    game->long_term_goal_count++;

    printf("Objectif long terme ajoute !\n");
}

void check_long_term_goals(
    GameState *game,
    sqlite3 *db
)
{
    time_t now = time(NULL);

    for (int i = 0; i < game->long_term_goal_count; i++)
    {
        LongTermGoal *ltg = &game->long_term_goals[i];

        if (ltg->status == LTG_COMPLETE)
            continue;

        /* tous les sous-objectifs cochés ? */
        if (ltg->sub_count == 0)
        {
            ltg->status = LTG_INCONNU;
            update_ltg_status_db(db, ltg->id, LTG_INCONNU);
            continue;
        }

        int all_checked = 1;
        for (int j = 0; j < ltg->sub_count; j++)
        {
            if (!ltg->sub_objectives[j].checked)
            {
                all_checked = 0;
                break;
            }
        }

        if (all_checked)
        {
            /* compare date completion vs deadline */
            struct tm t = {0};
            sscanf(ltg->deadline, "%d-%d-%d",
                &t.tm_year, &t.tm_mon, &t.tm_mday);
            t.tm_year -= 1900;
            t.tm_mon  -= 1;
            time_t deadline_time = mktime(&t);

            int days_left = (int)(
                difftime(deadline_time, now) / 86400.0
            );

            if (days_left > 7)
                ltg->status = LTG_EN_AVANCE;
            else if (days_left >= 0)
                ltg->status = LTG_DANS_LES_TEMPS;
            else
                ltg->status = LTG_EN_RETARD;

            ltg->status = LTG_COMPLETE;
            update_ltg_status_db(db, ltg->id, LTG_COMPLETE);
        }
        else
        {
            /* en cours — calcule statut temporel */
            struct tm t = {0};
            sscanf(ltg->deadline, "%d-%d-%d",
                &t.tm_year, &t.tm_mon, &t.tm_mday);
            t.tm_year -= 1900;
            t.tm_mon  -= 1;
            time_t deadline_time = mktime(&t);

            int days_left = (int)(
                difftime(deadline_time, now) / 86400.0
            );

            if (days_left < 0)
                ltg->status = LTG_EN_RETARD;
            else if (days_left > 30)
                ltg->status = LTG_EN_AVANCE;
            else
                ltg->status = LTG_DANS_LES_TEMPS;

            update_ltg_status_db(db, ltg->id, ltg->status);
        }
    }
}

void display_long_term_goals(
    GameState *game,
    sqlite3 *db
)
{
    check_long_term_goals(game, db);

    if (game->long_term_goal_count == 0)
    {
        printf("Aucun objectif long terme.\n");
        return;
    }

    printf("\n=== OBJECTIFS LONG TERME ===\n");

    for (int i = 0; i < game->long_term_goal_count; i++)
    {
        LongTermGoal *ltg = &game->long_term_goals[i];

        int checked = 0;
        for (int j = 0; j < ltg->sub_count; j++)
            if (ltg->sub_objectives[j].checked)
                checked++;

        printf(
            "\n%s\n"
            "  Echeance    : %s\n"
            "  Progression : %d / %d sous-objectifs\n"
            "  Statut      : %s\n",
            ltg->title,
            ltg->deadline,
            checked,
            ltg->sub_count,
            ltg_status_to_string(ltg->status)
        );
    }

    printf("============================\n");
}


void manage_sub_objectives_menu(
    GameState *game,
    sqlite3 *db
)
{
    if (game->long_term_goal_count == 0)
    {
        printf("Aucun objectif long terme.\n");
        return;
    }

    /* choix du LTG */
    printf("\n=== OBJECTIFS LONG TERME ===\n");
    for (int i = 0; i < game->long_term_goal_count; i++)
    {
        printf("%d. %s (%d/%d sous-objectifs)\n",
            i,
            game->long_term_goals[i].title,
            game->long_term_goals[i].sub_count,
            game->long_term_goals[i].sub_count
        );
    }

    printf("Index LTG (-1 pour annuler) : ");
    int ltg_idx;
    if (scanf("%d", &ltg_idx) != 1)
    {
        while (getchar() != '\n');
        return;
    }

    if (ltg_idx == -1) return;
    if (ltg_idx < 0 || ltg_idx >= game->long_term_goal_count)
    {
        printf("Index invalide.\n");
        return;
    }

    LongTermGoal *ltg = &game->long_term_goals[ltg_idx];

    /* menu sous-objectifs */
    int choice = 0;
    while (choice != 5)
    {
        printf("\n=== %s ===\n", ltg->title);
        printf("Sous-objectifs :\n");

        if (ltg->sub_count == 0)
            printf("  Aucun sous-objectif.\n");

        for (int i = 0; i < ltg->sub_count; i++)
        {
            printf("  %d. [%s] %s\n",
                i,
                ltg->sub_objectives[i].checked ? "X" : " ",
                ltg->sub_objectives[i].title
            );
        }

        printf("\n1. Ajouter un sous-objectif\n");
        printf("2. Cocher un sous-objectif\n");
        printf("3. Decocher un sous-objectif\n");
        printf("4. Supprimer un sous-objectif\n");
        printf("5. Retour\n");
        printf("Choix : ");

        choice = get_int_input();

        switch (choice)
        {
            case 1:
            {
                if (ltg->sub_count >= MAX_SUB_OBJECTIVES)
                {
                    printf("Limite atteinte.\n");
                    break;
                }

                char title[100];
                printf("Titre du sous-objectif : ");
                scanf(" %[^\n]", title);

                LtgSubObjective sub;
                sub.id = 0;
                sub.ltg_id = ltg->id;
                strncpy(sub.title, title, 99);
                sub.checked = 0;
                strcpy(sub.checked_date, "");

                save_sub_objective(db, &sub);
                sub.id = get_last_inserted_id(db);

                ltg->sub_objectives[ltg->sub_count] = sub;
                ltg->sub_count++;

                printf("Sous-objectif ajoute !\n");
                break;
            }

            case 2:
            {
                if (ltg->sub_count == 0)
                {
                    printf("Aucun sous-objectif.\n");
                    break;
                }

                printf("Index a cocher : ");
                int idx;
                if (scanf("%d", &idx) != 1)
                {
                    while (getchar() != '\n');
                    break;
                }

                if (idx < 0 || idx >= ltg->sub_count)
                {
                    printf("Index invalide.\n");
                    break;
                }

                ltg->sub_objectives[idx].checked = 1;
                check_sub_objective(
                    db,
                    ltg->sub_objectives[idx].id
                );

                printf("Coche : %s\n",
                    ltg->sub_objectives[idx].title);

                /* vérifie si LTG complété */
                check_long_term_goals(game, db);
                break;
            }

            case 3:
            {
                if (ltg->sub_count == 0)
                {
                    printf("Aucun sous-objectif.\n");
                    break;
                }

                printf("Index a decocher : ");
                int idx;
                if (scanf("%d", &idx) != 1)
                {
                    while (getchar() != '\n');
                    break;
                }

                if (idx < 0 || idx >= ltg->sub_count)
                {
                    printf("Index invalide.\n");
                    break;
                }

                ltg->sub_objectives[idx].checked = 0;
                uncheck_sub_objective(
                    db,
                    ltg->sub_objectives[idx].id
                );

                printf("Decoche : %s\n",
                    ltg->sub_objectives[idx].title);
                break;
            }

            case 4:
            {
                if (ltg->sub_count == 0)
                {
                    printf("Aucun sous-objectif.\n");
                    break;
                }

                printf("Index a supprimer : ");
                int idx;
                if (scanf("%d", &idx) != 1)
                {
                    while (getchar() != '\n');
                    break;
                }

                if (idx < 0 || idx >= ltg->sub_count)
                {
                    printf("Index invalide.\n");
                    break;
                }

                delete_sub_objective(
                    db,
                    ltg->sub_objectives[idx].id
                );

                printf("Supprime : %s\n",
                    ltg->sub_objectives[idx].title);

                for (int i = idx; i < ltg->sub_count - 1; i++)
                    ltg->sub_objectives[i] =
                        ltg->sub_objectives[i + 1];

                ltg->sub_count--;
                break;
            }

            case 5:
                printf("Retour.\n");
                break;

            default:
                printf("Choix invalide.\n");
                break;
        }
    }
}