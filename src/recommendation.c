#include "../include/recommendation.h"
#include "../include/profiling_system.h"
#include "../include/database.h"
#include <stdio.h>
#include <string.h>

void recommend_quests(GameState *game, sqlite3 *db)
{
    printf("\n=== QUETES RECOMMANDEES ===\n");

    int shown = 0;
    for (int i = 0; i < game->quest_count && shown < 3; i++)
    {
        if (game->quests[i].status == QUEST_AVAILABLE)
        {
            printf("%d. %s [%s]\n",
                shown + 1,
                game->quests[i].title,
                quest_type_to_string(game->quests[i].type)
            );
            shown++;
        }
    }

    if (shown == 0)
        printf("Aucune quete disponible.\n");
}
