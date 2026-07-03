#include "../include/event_system.h"
#include <stdio.h>
#include <string.h>

void add_event(
    GameState *game,
    EventType type,
    const char *text,
    float timer
)
{
    if (game->event_count >= MAX_EVENTS)
    {
        return;
    }

    game->events[game->event_count].type = type;

    strcpy(
        game->events[game->event_count].text,
        text
    );

    game->events[game->event_count].timer = timer;

    game->event_count++;
}

void update_events(
    GameState *game,
    float delta_time
)
{
    for (int i = 0; i < game->event_count; i++)
    {
        game->events[i].timer -= delta_time;

        if (game->events[i].timer <= 0)
        {
            for (int j = i; j < game->event_count - 1; j++)
            {
                game->events[j] = game->events[j + 1];
            }

            game->event_count--;
            i--;
        }
    }
}

void display_events(
    GameState *game
)
{
    if (game->event_count == 0)
    {
        return;
    }

    printf("\n=== EVENTS ===\n");

    for (int i = 0; i < game->event_count; i++)
    {
        printf(
            "- %s (%.1f)\n",
            game->events[i].text,
            game->events[i].timer
        );
    }

    printf("\n");
}


void dispatch_event(
    GameState *game,
    sqlite3 *db,
    EventType type,
    const char *context
)
{
    char text[100];

    switch (type)
    {
        case EVENT_QUEST_COMPLETED:
            sprintf(text, "QUEST COMPLETED : %s", context);
            add_event(game, type, text, 3.0f);
            break;

        case EVENT_QUEST_FAILED:
            sprintf(text, "QUEST FAILED : %s", context);
            add_event(game, type, text, 3.0f);
            break;

        case EVENT_QUEST_UNLOCKED:
            sprintf(text, "QUEST UNLOCKED : %s", context);
            add_event(game, type, text, 3.0f);
            break;

        case EVENT_LEVEL_UP:
            sprintf(text, "LEVEL UP : %s", context);
            add_event(game, type, text, 4.0f);
            break;

        case EVENT_PLAYER_LEVEL_UP:
            sprintf(text, "PLAYER LEVEL UP : %s", context);
            add_event(game, type, text, 4.0f);
            break;

        case EVENT_XP_GAINED:
            sprintf(text, "XP : %s", context);
            add_event(game, type, text, 2.0f);
            break;

        case EVENT_STREAK_LOST:
            sprintf(text, "STREAK LOST !");
            add_event(game, type, text, 5.0f);
            break;

        case EVENT_DAILY_RESET:
            sprintf(text, "DAILY RESET : %s", context);
            add_event(game, type, text, 2.0f);
            break;

        default:
            break;
    }
}
