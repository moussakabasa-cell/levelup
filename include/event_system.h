#ifndef EVENT_SYSTEM_H
#define EVENT_SYSTEM_H

#include "game.h"


void add_event(
    GameState *game,
    EventType type,
    const char *text,
    float timer
);

void update_events(
    GameState *game,
    float delta_time
);

void display_events(
    GameState *game
);

void dispatch_event(
    GameState *game,
    sqlite3 *db,
    EventType type,
    const char *context
);

#endif
