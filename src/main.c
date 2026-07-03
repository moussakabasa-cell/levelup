#include <stdio.h>
#include "skill.h"
#include "database.h"
#include <ctype.h>
#include "window.h"
#include <string.h>
#include "quest.h"
#include "game.h"
#include "menu.h"
#include "gameplay.h"
#include "menu_handlers.h"
#include "update.h"
#include "engine.h"
#include "daily_core_system.h"
#include <time.h>


int main()
{
    GameState game;

    init_game(&game);

    sqlite3 *db =
        open_database("skills.db");

    create_skills_table(db);

    create_quests_table(db);
    
    create_player_table(db);
    
    create_time_table(db);
    
	load_time_system(db, &game.time_system);
    
	load_player(db, &game.player);
	
	create_long_term_goals_table(db);
	game.long_term_goal_count = load_long_term_goals(
		db,
		game.long_term_goals,
		MAX_LONG_TERM_GOALS
	);

    create_ltg_sub_objectives_table(db);


    for (int i = 0; i < game.long_term_goal_count; i++)
    {
        game.long_term_goals[i].sub_count =
            load_sub_objectives(
                db,
                game.long_term_goals[i].id,
                game.long_term_goals[i].sub_objectives,
                MAX_SUB_OBJECTIVES
            );
    }

    create_skill_milestones_table(db);

    create_quest_completions_table(db);

    game.skill_count =
        load_skills(
            db,
            game.skills,
            MAX_SKILLS
        );

    for (int i = 0; i < game.skill_count; i++)
    {
        game.skills[i].milestone_count =
            load_milestones(
                db,
                game.skills[i].id,
                game.skills[i].milestones,
                MAX_MILESTONES
            );
    }

    game.quest_count =
        load_quests(
            db,
            game.quests,
            MAX_QUESTS
        );

    /* Daily Core */
    create_foundations_table(db);
    load_foundations(db, &game.daily_core);

    /* Reset fondations si nouveau jour */
    if (game.daily_core.count > 0)
    {
        time_t now = time(NULL);
        struct tm *t = localtime(&now);
        char today[12];
        strftime(today, sizeof(today), "%Y-%m-%d", t);

        /* cherche une fondation avec last_done rempli */
        char last[20] = "";
        for (int i = 0; i < game.daily_core.count; i++)
        {
            if (strlen(game.daily_core.foundations[i].last_done) > 0)
            {
                strncpy(last,
                    game.daily_core.foundations[i].last_done, 19);
                break;
            }
        }

        
       if (strlen(last) > 0 && strcmp(last, today) != 0)
        {
            daily_core_reset(&game.daily_core);
            reset_foundations_db(db);
            printf("Nouveau jour : fondations remises a zero.\n");

            /* reset fatigue et momentum au nouveau jour */
            game.player.fatigue = (int)(game.player.fatigue * 0.7f);
            if (game.player.fatigue < 0) game.player.fatigue = 0;

            game.player.momentum = (int)(game.player.momentum * 0.8f);
            save_player(db, &game.player);
        }
    }

    auto_reset_quests(
        &game,
        db
    );

    printf("\n1. Mode terminal\n2. Mode Raylib\nChoix : ");
    int mode;
    scanf("%d", &mode);
    getchar(); /* consomme juste le \n */

    if (mode == 2)
    {
        init_window();
        run_window(&game, db);
        close_window();
    }
    else
    {
        run_engine(&game, db);
    }

    sqlite3_close(db);

    return 0;
}