#ifndef QUEST_H
#define QUEST_H

typedef enum
{
    QUEST_AVAILABLE = 0,
    QUEST_COMPLETED = 1

} QuestStatus;

typedef enum
{
    QUEST_DAILY,
    QUEST_PONCTUELLE

} QuestType;

typedef struct
{
    int id;
    char title[100];
    int skill_id;
    QuestType type;
    QuestStatus status;
    char last_completed[20];

} Quest;

Quest create_quest(
    const char *title,
    int skill_id,
    QuestType type
);

int complete_quest(Quest *quest);

void print_quest(Quest quest);

const char *quest_status_to_string(QuestStatus status);
const char *quest_type_to_string(QuestType type);
QuestType string_to_quest_type(const char *type_str);

#endif