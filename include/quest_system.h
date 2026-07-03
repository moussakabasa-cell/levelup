#ifndef QUEST_SYSTEM_H
#define QUEST_SYSTEM_H

#include "game.h"
#include "sqlite3.h"
#include <time.h>

#include "time_system.h"

void auto_reset_quests(
    GameState *game,
    sqlite3 *db
);

void update_failed_quests(
    GameState *game,
    sqlite3 *db
);

int quest_id_exists(
    GameState *game,
    int quest_id
);

void unlock_dependent_quests(
    GameState *game,
    sqlite3 *db,
    int completed_quest_id
);

void reset_daily_quests(
    GameState *game,
    sqlite3 *db
);

void reset_weekly_quests(
    GameState *game,
    sqlite3 *db
);

int days_between(
    time_t a,
    time_t b
);

void auto_reset_quests(
    GameState *game,
    sqlite3 *db
);

void update_failed_quests(
    GameState *game,
    sqlite3 *db
);

void display_quests_by_status(
    GameState *game,
    QuestStatus status
);

void display_quests_by_type(
    GameState *game,
    QuestType type
);

void update_game_systems(
    GameState *game,
    sqlite3 *db
);

#endif
