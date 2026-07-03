#ifndef ENGINE_H
#define ENGINE_H

#include "game.h"
#include "sqlite3.h"

void run_engine(
    GameState *game,
    sqlite3 *db
);

#endif
