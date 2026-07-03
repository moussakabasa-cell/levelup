#include "update.h"
#include "gameplay.h"
#include <stdio.h>
#include "../include/time_system.h"
#include "../include/quest_system.h"
#include "../include/daily_core_system.h"
#include "../include/daily_core.h"
#include <time.h>
#include <string.h>

void update_game(
    GameState *game,
    sqlite3 *db
)
{
	
	update_time_system(
		&game->time_system
	);
	
    
    if (time_system_new_day(&game->time_system))
	{
		game->time_system.current_day++;
		game->time_system.total_days_played++;

		printf(
			"\nNEW DAY : %d\n",
			game->time_system.current_day
		);

		game->time_system.session_start =
			time(NULL);

		reset_daily_quests(game, db);

		/* daily_core_new_day(game, db); */

		save_time_system(db, &game->time_system);
		
		save_time_system(db, &game->time_system);
	}
}