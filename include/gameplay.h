#ifndef GAMEPLAY_H
#define GAMEPLAY_H

#include "game.h"
#include "database.h"
#include "sqlite3.h"
#include <time.h>

void create_new_skill(
    GameState *game,
    sqlite3 *db
);

void add_xp_to_skill(
    GameState *game,
    sqlite3 *db
);

void display_skills(
    GameState *game
);

void delete_skill_menu(
    GameState *game,
    sqlite3 *db
);

void create_new_quest(
    GameState *game,
    sqlite3 *db
);

void complete_quest_menu(
    GameState *game,
    sqlite3 *db
);

void display_quests(
    GameState *game
);

void delete_quest_menu(
    GameState *game,
    sqlite3 *db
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

void auto_reset_quests(
    GameState *game,
    sqlite3 *db
);

int days_between(
    time_t a,
    time_t b
);

void update_failed_quests(
    GameState *game,
    sqlite3 *db
);


void display_quests_by_status(
    GameState *game,
    QuestStatus status
);
void delete_template_menu(GameState *game, sqlite3 *db);
void save_as_template_menu(GameState *game, sqlite3 *db);
void create_from_template_menu(GameState *game, sqlite3 *db);

void manage_milestones_menu(GameState *game, sqlite3 *db);



#endif
