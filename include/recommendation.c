#include "../include/recommendation.h"
#include "../include/profiling_system.h"
#include "../include/database.h"
#include <stdio.h>
#include <string.h>

void recommend_quests(
    GameState *game,
    sqlite3 *db
)
{
    printf("\n=== QUETES RECOMMANDEES ===\n");

    if (game->quest_count == 0)
    {
        printf("Aucune quete disponible.\n");
        return;
    }

    PlayerProfile profile =
        generate_player_profile(game, db);

    // score pour chaque quete
    int scores[100] = {0};

    for (int i = 0; i < game->quest_count; i++)
    {
        // ignore quetes non disponibles
        if (game->quests[i].status != QUEST_AVAILABLE)
        {
            scores[i] = -1;
            continue;
        }

        int score = 0;

        // favorise difficulte adaptee
        // au niveau du joueur
        int expected_level =
            game->quests[i].difficulty * 3;

        int player_level = game->player.level;

        int delta = player_level - expected_level;

        if (delta >= -2 && delta <= 2)
        {
            score += 30;
        }
        else if (delta < -2)
        {
            score += 10;
        }

        // favorise quetes sur skills
        // les moins actifs
        int skill_ids[50];
        int xp_totals[50];

        int count = get_xp_per_skill(
            db,
            skill_ids,
            xp_totals,
            50
        );

        for (int j = 0; j < game->quests[i].skill_count; j++)
        {
            int sid = game->quests[i].skill_ids[j];
            int found = 0;

            for (int k = 0; k < count; k++)
            {
                if (skill_ids[k] == sid)
                {
                    found = 1;
                    // moins d'xp = plus prioritaire
                    if (xp_totals[k] < 1000)
                        score += 20;
                    else if (xp_totals[k] < 5000)
                        score += 10;
                    break;
                }
            }

            if (!found)
            {
                // skill jamais travaille = priorite max
                score += 40;
            }
        }

        // penalise si fatigue haute
        if (game->player.fatigue >= 60)
        {
            score -= game->quests[i].difficulty * 5;
        }

        scores[i] = score;
    }

    // affiche top 3
    int shown = 0;

    for (int n = 0; n < 3 && shown < 3; n++)
    {
        int best = -1;
        int best_score = -1;

        for (int i = 0; i < game->quest_count; i++)
        {
            if (scores[i] > best_score)
            {
                best_score = scores[i];
                best = i;
            }
        }

        if (best == -1 || best_score <= 0)
        {
            break;
        }

        printf(
            "%d. %s (score %d)\n",
            shown + 1,
            game->quests[best].title,
            best_score
        );

        scores[best] = -1;
        shown++;
    }

    if (shown == 0)
    {
        printf("Aucune recommandation possible.\n");
    }
}
