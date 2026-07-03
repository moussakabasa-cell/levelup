#ifndef LONG_TERM_GOAL_H
#define LONG_TERM_GOAL_H

#define MAX_LONG_TERM_GOALS 20
#define MAX_SUB_OBJECTIVES 20

typedef enum
{
    LTG_EN_AVANCE,
    LTG_DANS_LES_TEMPS,
    LTG_EN_RETARD,
    LTG_COMPLETE,
    LTG_INCONNU

} LtgStatus;

typedef struct
{
    int id;
    int ltg_id;
    char title[100];
    int checked;
    char checked_date[20];

} LtgSubObjective;

typedef struct
{
    int id;
    char title[100];
    char deadline[20];
    LtgStatus status;
    LtgSubObjective sub_objectives[MAX_SUB_OBJECTIVES];
    int sub_count;

} LongTermGoal;

const char *ltg_status_to_string(LtgStatus status);
void print_long_term_goal(LongTermGoal *ltg);

#endif