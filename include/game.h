#ifndef GAME_H
#define GAME_H

#include "skill.h"
#include "quest.h"
#include "player.h"
#include "time_system.h"
#include "long_term_goal.h"
#include <time.h>
#include "daily_core.h"

#define MAX_SKILLS 100
#define MAX_QUESTS 100
#define MAX_EVENTS 10

typedef struct
{
    int streak_bonus_3;
    int streak_bonus_6;
    int streak_bonus_10;
    int fatigue_penalty_20;
    int fatigue_penalty_50;
    int fatigue_penalty_100;
    int momentum_bonus_20;
    int momentum_bonus_50;
    int momentum_bonus_100;
    float player_xp_ratio;
} GameplayRules;

typedef enum
{
    SCREEN_MAIN,
    SCREEN_SKILLS,
    SCREEN_QUESTS
} ScreenState;

typedef enum
{
    EVENT_QUEST_COMPLETED,
    EVENT_QUEST_FAILED,
    EVENT_QUEST_UNLOCKED,
    EVENT_LEVEL_UP,
    EVENT_PLAYER_LEVEL_UP,
    EVENT_XP_GAINED,
    EVENT_STREAK_LOST,
    EVENT_DAILY_RESET
} EventType;

typedef struct
{
    EventType type;
    char text[100];
    float timer;
} GameEvent;

typedef struct GameState
{
    Skill skills[MAX_SKILLS];
    Quest quests[MAX_QUESTS];

    int skill_count;
    int quest_count;

    ScreenState current_screen;

    char notification[100];
    float notification_timer;

    GameEvent events[MAX_EVENTS];
    int event_count;

    Player player;
    int game_tick;

    GameplayRules rules;
    TimeSystem time_system;

    LongTermGoal long_term_goals[MAX_LONG_TERM_GOALS];
    int long_term_goal_count;

    DailyCore daily_core;

} GameState;

void init_game(GameState *game);

#endif