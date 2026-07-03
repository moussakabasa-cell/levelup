#ifndef SESSION_H
#define SESSION_H

#include <time.h>
#include "sqlite3.h"

struct GameState;

typedef struct
{
    time_t start_time;
    int active;
    int xp_start;
    int quests_start;
    int skills_leveled[50];
    int skills_leveled_count;

} Session;

void session_start(
    Session *session,
    struct GameState *game
);

void session_end(
    Session *session,
    struct GameState *game,
    sqlite3 *db
);

void session_record_level_up(
    Session *session,
    int skill_id
);

#endif
