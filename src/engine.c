#include <stdio.h>
#include <time.h>
#include "engine.h"
#include "menu.h"
#include "input.h"
#include "menu_handlers.h"
#include "update.h"
#include "event_system.h"
#include "player.h"
#include "dashboard.h"
#include "session.h"
#include "daily_core_system.h"



void run_engine(
    GameState *game,
    sqlite3 *db
)
{
    int running = 1;
    int choice;
    clock_t last_time = clock();
    display_dashboard(game, db);

    while (running)
    {
        clock_t current_time = clock();

        float delta_time =
            (float)(current_time - last_time)
            / CLOCKS_PER_SEC;

        last_time = current_time;

        update_events(game, delta_time);
        update_game(game, db);
        display_menu();

        choice = get_menu_choice();

        switch (choice)
		{
			case 1:
				handle_skills_menu(game, db);
				break;
			case 2:
				handle_quest_menu(game, db);
				break;
			case 3:
				handle_ltg_menu(game, db);
				break;
			case 4:
				handle_session_menu(game, db);
				break;
			case 5:
				handle_player_stats(game);
				break;
			case 6:
				handle_analytics_menu(game, db);
				break;
			case 7:
				handle_daily_core_menu(game, db);
				break;
			case 8:
				running = 0;
				printf("Fermeture du programme...\n");
				break;
			default:
				printf("Choix invalide.\n");
				break;
		}

        display_events(game);
    }
}