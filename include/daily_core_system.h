#ifndef DAILY_CORE_SYSTEM_H
#define DAILY_CORE_SYSTEM_H

#include "daily_core.h"
#include "game.h"
#include "sqlite3.h"

/*
========================================
    DAILY CORE SYSTEM — MENUS & DB
========================================
*/

/* Menu principal daily core */
void handle_daily_core_menu(
    GameState *game,
    sqlite3 *db
);

/* Créer une nouvelle fondation */
void daily_core_create_foundation(
    GameState *game,
    sqlite3 *db
);

/* Valider une ou plusieurs fondations */
void daily_core_validate(
    GameState *game,
    sqlite3 *db
);

/* Reset quotidien (appelé par update.c au new_day) */
void daily_core_new_day(
    GameState *game,
    sqlite3 *db
);

/* Impact sur player : fatigue / momentum selon score */
void daily_core_apply_impact(
    GameState *game,
    sqlite3 *db
);

/* DB */
void create_foundations_table(sqlite3 *db);
void save_foundation(sqlite3 *db, Foundation *f);
int  load_foundations(sqlite3 *db, DailyCore *core);
void update_foundation_status_db(sqlite3 *db, int id, int status);
void reset_foundations_db(sqlite3 *db);

#endif