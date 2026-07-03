#ifndef TIME_SYSTEM_H
#define TIME_SYSTEM_H

#include <time.h>

typedef struct
{
    time_t session_start;
    time_t last_tick;

    int current_day;
    int current_week;
    int current_month;

    int total_days_played;

} TimeSystem;

void init_time_system(
    TimeSystem *ts
);

void update_time_system(
    TimeSystem *ts
);

int time_system_new_day(
    TimeSystem *ts
);

const char *time_system_now_str(
    TimeSystem *ts,
    char *buffer,
    int size
);

#endif
