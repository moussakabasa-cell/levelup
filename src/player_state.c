#include "../include/player_state.h"
#include <stdio.h>

void increase_player_streak(
    Player *player
)
{
    player->streak++;
}

void increase_player_momentum(
    Player *player,
    int amount
)
{
    player->momentum += amount;
}

void increase_player_fatigue(
    Player *player,
    int amount
)
{
    player->fatigue += amount;
}

void reset_player_momentum(
    Player *player
)
{
    player->momentum = 0;
}

void reduce_player_fatigue(
    Player *player,
    int amount
)
{
    player->fatigue -= amount;

    if (player->fatigue < 0)
    {
        player->fatigue = 0;
    }
}

void check_streak_decay(
    Player *player
)
{
    // streak se casse après 2 jours sans activité
    if (player->streak > 0)
    {
        player->streak = 0;
        printf("STREAK LOST !\n");
    }
}


void decay_player_stats(
    Player *player
)
{
    // fatigue diminue naturellement
    if (player->fatigue > 0)
    {
        player->fatigue -= 5;

        if (player->fatigue < 0)
        {
            player->fatigue = 0;
        }
    }

    // momentum diminue si inactif
    if (player->momentum > 0)
    {
        player->momentum -= 3;

        if (player->momentum < 0)
        {
            player->momentum = 0;
        }
    }
}
