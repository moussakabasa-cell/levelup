#include "quest_system.h"
#include "event_system.h"
#include <stdio.h>
#include <string.h>
#include <time.h>
#include "database.h"

int quest_id_exists(GameState *game, int quest_id)
{
    for (int i = 0; i < game->quest_count; i++)
        if (game->quests[i].id == quest_id)
            return 1;
    return 0;
}

void unlock_dependent_quests(GameState *game, sqlite3 *db, int completed_quest_id)
{
    (void)completed_quest_id;
    (void)game;
    (void)db;
    /* prerequisites supprimés */
}

void reset_daily_quests(GameState *game, sqlite3 *db)
{
    for (int i = 0; i < game->quest_count; i++)
    {
        if (game->quests[i].type == QUEST_DAILY)
        {
            game->quests[i].status = QUEST_AVAILABLE;
            update_quest_status_db(db, game->quests[i].id, QUEST_AVAILABLE);
            printf("DAILY RESET : %s\n", game->quests[i].title);
        }
    }
}

void auto_reset_quests(GameState *game, sqlite3 *db)
{
    time_t now = time(NULL);

    for (int i = 0; i < game->quest_count; i++)
    {
        if (strcmp(game->quests[i].last_completed, "NEVER") == 0)
            continue;

        struct tm tm_time = {0};
        sscanf(game->quests[i].last_completed,
            "%d-%d-%d",
            &tm_time.tm_year,
            &tm_time.tm_mon,
            &tm_time.tm_mday
        );
        tm_time.tm_year -= 1900;
        tm_time.tm_mon  -= 1;

        time_t last_time = mktime(&tm_time);

        struct tm t_last, t_now;
        struct tm *tmp;

        tmp = localtime(&last_time);
        t_last = *tmp;

        tmp = localtime(&now);
        t_now = *tmp;

        int different_day = (
            t_last.tm_mday != t_now.tm_mday ||
            t_last.tm_mon  != t_now.tm_mon  ||
            t_last.tm_year != t_now.tm_year
        );

        if (game->quests[i].type == QUEST_DAILY && different_day)
        {
            game->quests[i].status = QUEST_AVAILABLE;
            update_quest_status_db(db, game->quests[i].id, QUEST_AVAILABLE);
            printf("AUTO DAILY RESET : %s\n", game->quests[i].title);
        }
    }
}

void update_failed_quests(GameState *game, sqlite3 *db)
{
    (void)game;
    (void)db;
    /* expirations supprimées */
}

void display_quests_by_status(GameState *game, QuestStatus status)
{
    int found = 0;
    for (int i = 0; i < game->quest_count; i++)
    {
        if (game->quests[i].status == status)
        {
            printf("\nIndex : %d\n", i);
            print_quest(game->quests[i]);
            found = 1;
        }
    }
    if (!found) printf("Aucune quete trouvee.\n");
}

void display_quests_by_type(GameState *game, QuestType type)
{
    int found = 0;
    for (int i = 0; i < game->quest_count; i++)
    {
        if (game->quests[i].type == type)
        {
            printf("\nIndex : %d\n", i);
            print_quest(game->quests[i]);
            found = 1;
        }
    }
    if (!found) printf("Aucune quete trouvee.\n");
}