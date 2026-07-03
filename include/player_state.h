#ifndef PLAYER_STATE_H
#define PLAYER_STATE_H

#include "player.h"

void increase_player_streak(
    Player *player
);

void increase_player_momentum(
    Player *player,
    int amount
);

void increase_player_fatigue(
    Player *player,
    int amount
);

void check_streak_decay(
    Player *player
);

void decay_player_stats(
    Player *player
);

#endif
