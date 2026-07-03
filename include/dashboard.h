#ifndef DASHBOARD_H
#define DASHBOARD_H

#include "game.h"
#include "sqlite3.h"

void display_dashboard(
    GameState *game,
    sqlite3 *db
);

void display_weekly_report(
    GameState *game,
    sqlite3 *db
);

void display_daily_commitments(
    GameState *game,
    sqlite3 *db
);

#endif
