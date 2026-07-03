#ifndef RECOMMENDATION_H
#define RECOMMENDATION_H

#include "game.h"
#include "sqlite3.h"

void recommend_quests(
    GameState *game,
    sqlite3 *db
);

#endif
