#include "../include/game.h"
#include <string.h>
#include "../include/player.h"

void init_game(GameState *game)
{
    game->skill_count = 0;
    game->quest_count = 0;
    
    game->current_screen = SCREEN_MAIN;
    game->notification[0] = '\0';
    
    game->notification_timer = 0.0f;
    
    game->event_count = 0;
    
    init_player(&game->player);
    
    game->game_tick = 0;
	
	game->rules.streak_bonus_3 = 40;
	game->rules.streak_bonus_6 = 100;
	game->rules.streak_bonus_10 = 180;

	game->rules.fatigue_penalty_20 = 20;
	game->rules.fatigue_penalty_50 = 60;
	game->rules.fatigue_penalty_100 = 120;
	
	game->rules.momentum_bonus_20 = 30;
	game->rules.momentum_bonus_50 = 80;
	game->rules.momentum_bonus_100 = 150;
	
	game->rules.player_xp_ratio = 0.25f;
	
	init_time_system(&game->time_system);

	/* Daily Core */
	game->daily_core.count          = 0;
	game->daily_core.daily_score    = 0;
	game->daily_core.day_validated  = 0;
}