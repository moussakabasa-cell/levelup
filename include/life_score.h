#ifndef LIFE_SCORE_H
#define LIFE_SCORE_H

#include "game.h"
#include "sqlite3.h"

typedef struct
{
    int global;
    int academique;
    int projet;
    int perso;
    int humain;

} LifeScore;

LifeScore calculate_life_score(
    GameState *game,
    sqlite3 *db
);

void display_life_score(
    LifeScore score
);

#endif
