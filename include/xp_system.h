#ifndef XP_SYSTEM_H
#define XP_SYSTEM_H

#include "game.h"
#include "quest.h"
#include "player.h"
#include "sqlite3.h"

void distribute_quest_rewards(
    GameState *game,
    sqlite3 *db,
    Quest *quest
);

int calculate_quest_xp(
    GameState *game,
    Quest *quest,
    int base_xp
);

int get_streak_bonus(
    GameState *game,
    int streak
);

int get_momentum_bonus(
    GameState *game,
    int momentum
);

int get_fatigue_penalty(
    GameState *game,
    int fatigue
);

int get_difficulty_multiplier(
    Quest *quest
);

float get_player_level_multiplier(
    Player *player,
    Quest *quest
);

float get_adaptive_multiplier(
    GameState *game,
    int skill_index,
    Quest *quest
);

#endif
