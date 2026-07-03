#include <stdio.h>
#include <string.h>
#include "quest.h"
#include <time.h>

Quest create_quest(
    const char *title,
    int skill_id,
    QuestType type
)
{
    Quest quest;
    quest.id = 0;
    strncpy(quest.title, title, 99);
    quest.skill_id = skill_id;
    quest.type = type;
    quest.status = QUEST_AVAILABLE;
    strcpy(quest.last_completed, "NEVER");
    return quest;
}

int complete_quest(Quest *quest)
{
    quest->status = QUEST_COMPLETED;
    return 1;
}

void print_quest(Quest quest)
{
    printf("ID    : %d\n", quest.id);
    printf("Titre : %s\n", quest.title);
    printf("Type  : %s\n", quest_type_to_string(quest.type));
    printf("Statut: %s\n", quest_status_to_string(quest.status));
    printf("Skill : %d\n", quest.skill_id);
    printf("Fait  : %s\n", quest.last_completed);
}

const char *quest_status_to_string(QuestStatus status)
{
    switch (status)
    {
        case QUEST_AVAILABLE: return "AVAILABLE";
        case QUEST_COMPLETED: return "COMPLETED";
        default:              return "UNKNOWN";
    }
}

QuestType string_to_quest_type(const char *type_str)
{
    if (strcmp(type_str, "DAILY") == 0)
        return QUEST_DAILY;
    return QUEST_PONCTUELLE;
}

const char *quest_type_to_string(QuestType type)
{
    switch (type)
    {
        case QUEST_DAILY:      return "DAILY";
        case QUEST_PONCTUELLE: return "PONCTUELLE";
        default:               return "UNKNOWN";
    }
}