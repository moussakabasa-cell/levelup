#include <stdio.h>
#include "quest_system.h"
#include "../include/menu.h"
#include "../include/menu_handlers.h"
#include "../include/gameplay.h"
#include "../include/input.h"
#include "../include/database.h"
#include <string.h>
#include "../include/profiling_system.h"
#include "../include/recommendation.h"
#include "../include/dashboard.h"
#include "../include/life_score.h"
#include "../include/ltg_system.h"
#include "../include/session.h"

void handle_skills_menu(GameState *game, sqlite3 *db)
{
    int choice = 0;

    while (choice != 5)
    {
        display_skills_menu();

        choice = get_int_input();

        switch (choice)
        {
            case 1:
                create_new_skill(game, db);
                break;
            case 2:
                display_skills(game);
                break;
            case 3:
                manage_milestones_menu(game, db);
                break;
            case 4:
                delete_skill_menu(game, db);
                break;
            case 5:
                printf("Retour menu principal...\n");
                break;
            default:
                printf("Choix invalide.\n");
                break;
        }
    }
}



void handle_quest_menu(GameState *game, sqlite3 *db)
{
    int choice = 0;

    while (choice != 4)
    {
        printf("\n=== QUEST MENU ===\n");
        printf("1. Creer une quete\n");
        printf("2. Completer une quete\n");
        printf("3. Supprimer une quete\n");
        printf("4. Retour\n");
        printf("Choix : ");

        choice = get_int_input();

        switch (choice)
        {
            case 1:
                create_new_quest(game, db);
                break;
            case 2:
                complete_quest_menu(game, db);
                break;
            case 3:
                delete_quest_menu(game, db);
                break;
            case 4:
                printf("Retour au menu principal...\n");
                break;
            default:
                printf("Choix invalide.\n");
                break;
        }
    }
}


void handle_analytics_menu(
    GameState *game,
    sqlite3 *db
)
{
    int choice = 0;

    while (choice != 7)
    {
        display_analytics_menu();

        choice = get_int_input();

        switch (choice)
        {
            case 1:
            {
                int quests_today = get_quests_done_today(db);
                printf("\n=== QUETES AUJOURD'HUI ===\n");
                printf("Quetes completees : %d\n", quests_today);
                break;
            }
            case 2:
            {
                int quests_week = get_quests_done_last_week(db);
                printf("\n=== QUETES CETTE SEMAINE ===\n");
                printf("Quetes completees : %d\n", quests_week);
                break;
            }

            case 3:
            {
                PlayerProfile profile =
                    generate_player_profile(game, db);
                display_player_profile(&profile);
                break;
            }
            case 4:
            {
                LifeScore ls = calculate_life_score(game, db);
                display_life_score(ls);
                break;
            }
            case 5:
            {
                recommend_quests(game, db);
                break;
            }
            case 6:
            {
                display_weekly_report(game, db);
                break;
            }
            case 7:
            {
                printf("Retour menu principal...\n");
                break;
            }
            default:
            {
                printf("Choix invalide.\n");
                break;
            }
        }
    }
}


void handle_player_stats(GameState *game)
{
    printf("\n===== JOUEUR =====\n");
    printf("Streak        : %d jours\n", game->player.streak);
    printf("Fatigue       : %d / 100\n", game->player.fatigue);
    printf("Momentum      : %d\n", game->player.momentum);
    printf("Quetes faites : %d\n", game->player.completed_quests);
    printf("==================\n");
}


void handle_ltg_menu(
    GameState *game,
    sqlite3 *db
)
{
    int choice = 0;

    while (choice != 5)
    {
        printf("\n=== OBJECTIFS LONG TERME ===\n");
        printf("1. Creer un objectif\n");
        printf("2. Afficher les objectifs\n");
        printf("3. Gerer sous-objectifs\n");
        printf("4. Supprimer un objectif\n");
        printf("5. Retour\n");
        printf("Choice: ");

        choice = get_int_input();

        switch (choice)
        {
            case 1:
                create_new_long_term_goal(game, db);
                break;
            case 2:
                display_long_term_goals(game, db);
                break;
            case 3:
                manage_sub_objectives_menu(game, db);
                break;
            case 4:
                delete_ltg_menu(game, db);
                break;
            case 5:
                printf("Retour menu principal.\n");
                break;
            default:
                printf("Choix invalide.\n");
                break;
        }
    }
}


void handle_session_menu(GameState *game, sqlite3 *db)
{
    static Session session = {0};

    if (!session.active)
    {
        session_start(&session, game);
    }
    else
    {
        session_end(&session, game, db);
    }
}