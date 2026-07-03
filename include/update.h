#ifndef UPDATE_H
#define UPDATE_H

#include "game.h"
#include "sqlite3.h"

void update_game(
    GameState *game,
    sqlite3 *db
);

#endif
