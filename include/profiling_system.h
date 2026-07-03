#ifndef PROFILING_SYSTEM_H
#define PROFILING_SYSTEM_H

#include "game.h"
#include "sqlite3.h"

typedef enum
{
    PROFILE_UNKNOWN,
    PROFILE_IRREGULAR,
    PROFILE_SYSTEMS,
    PROFILE_BALANCED
} ProfileType;

typedef struct
{
    ProfileType type;
    char dominant_skill[50];
    int regularity_score;
    int fatigue_level;
    int stagnation_detected;
} PlayerProfile;

const char *profile_type_to_string(ProfileType type);

PlayerProfile generate_player_profile(
    GameState *game,
    sqlite3 *db
);

void display_player_profile(
    PlayerProfile *profile
);

#endif