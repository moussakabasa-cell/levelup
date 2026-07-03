#ifndef LTG_SYSTEM_H
#define LTG_SYSTEM_H

#include "game.h"
#include "sqlite3.h"
#include "../include/input.h"

void create_new_long_term_goal(
    GameState *game,
    sqlite3 *db
);

void display_long_term_goals(
    GameState *game,
    sqlite3 *db
);

void check_long_term_goals(
    GameState *game,
    sqlite3 *db
);

void delete_ltg_menu(GameState *game, sqlite3 *db);

void manage_sub_objectives_menu(GameState *game, sqlite3 *db);



#endif
