#include "xp_system.h"
#include "game.h"
#include "player.h"
#include "quest.h"
#include <stdio.h>
#include "player_state.h"
#include "database.h"
#include "../include/event_system.h"

void distribute_quest_rewards(
    GameState *game,
    sqlite3 *db,
    Quest *quest
)
{
    increment_completed_quests(&game->player);
    increase_player_streak(&game->player);
    increase_player_momentum(&game->player, 10);
    increase_player_fatigue(&game->player, 4);

    save_player(db, &game->player);

    save_quest_completion(db, quest->id, quest->skill_id);

    dispatch_event(
        game,
        db,
        EVENT_QUEST_COMPLETED,
        quest->title
    );
}