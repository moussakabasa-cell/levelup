#include "../include/time_system.h"
#include <stdio.h>
#include <string.h>

void init_time_system(
    TimeSystem *ts
)
{
    ts->session_start = time(NULL);
    ts->last_tick = time(NULL);
    ts->current_day = 1;
    ts->current_week = 1;
    ts->current_month = 1;
    ts->total_days_played = 0;
}

void update_time_system(
    TimeSystem *ts
)
{
    ts->last_tick = time(NULL);
}

int time_system_new_day(
    TimeSystem *ts
)
{
    time_t now = time(NULL);

    struct tm *t_now = localtime(&now);
    struct tm *t_start = localtime(
        &ts->session_start
    );

    if (
        t_now->tm_mday != t_start->tm_mday
        ||
        t_now->tm_mon != t_start->tm_mon
        ||
        t_now->tm_year != t_start->tm_year
    )
    {
        return 1;
    }

    return 0;
}

const char *time_system_now_str(
    TimeSystem *ts,
    char *buffer,
    int size
)
{
    time_t now = time(NULL);

    struct tm *t = localtime(&now);

    strftime(
        buffer,
        size,
        "%Y-%m-%d %H:%M:%S",
        t
    );

    return buffer;
}
