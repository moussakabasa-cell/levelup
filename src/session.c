#include "../include/session.h"
#include "../include/database.h"
#include <stdio.h>
#include <string.h>
#include <time.h>

void session_start(
    Session *session,
    GameState *game
)
{
    if (session->active)
    {
        printf("Session deja active.\n");
        return;
    }

    session->start_time = time(NULL);
    session->active = 1;
    session->xp_start = game->player.total_xp;
    session->quests_start =
        game->player.completed_quests;
    session->skills_leveled_count = 0;

    printf("\n=== SESSION DEMARREE ===\n");

    struct tm *t = localtime(&session->start_time);

    printf(
        "Heure : %02d:%02d\n",
        t->tm_hour,
        t->tm_min
    );

    printf("========================\n");
}

void session_end(
    Session *session,
    GameState *game,
    sqlite3 *db
)
{
    if (!session->active)
    {
        printf("Aucune session active.\n");
        return;
    }

    time_t end_time = time(NULL);

    int duration_minutes = (int)(
        difftime(end_time, session->start_time)
        / 60.0
    );

    int xp_gained =
        game->player.total_xp - session->xp_start;

    int quests_done =
        game->player.completed_quests
        - session->quests_start;

    printf("\n=== RAPPORT DE SESSION ===\n");

    printf(
        "Duree         : %d minutes\n",
        duration_minutes
    );

    printf(
        "XP gagne      : %d\n",
        xp_gained
    );

    printf(
        "Quetes faites : %d\n",
        quests_done
    );

    if (session->skills_leveled_count > 0)
    {
        printf("Skills level up :\n");

        for (
            int i = 0;
            i < session->skills_leveled_count;
            i++
        )
        {
            char skill_name[50] = "inconnu";

            for (int j = 0; j < game->skill_count; j++)
            {
                if (game->skills[j].id
                    == session->skills_leveled[i])
                {
                    strncpy(
                        skill_name,
                        game->skills[j].name,
                        49
                    );
                    break;
                }
            }

            printf(
                "  + %s\n",
                skill_name
            );
        }
    }

    // evaluation session
    if (xp_gained >= 1000)
        printf("Performance : EXCELLENTE\n");
    else if (xp_gained >= 500)
        printf("Performance : BONNE\n");
    else if (xp_gained >= 100)
        printf("Performance : CORRECTE\n");
    else
        printf("Performance : FAIBLE\n");

    printf("==========================\n");

    session->active = 0;
}

void session_record_level_up(
    Session *session,
    int skill_id
)
{
    if (!session->active)
        return;

    if (session->skills_leveled_count >= 50)
        return;

    session->skills_leveled[
        session->skills_leveled_count
    ] = skill_id;

    session->skills_leveled_count++;
}
