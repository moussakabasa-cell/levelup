#include "../include/life_score.h"
#include "../include/skill_category.h"
#include "../include/daily_core.h"
#include <stdio.h>

static int category_score(
    GameState *game,
    SkillCategory cat
)
{
    int total_level = 0;
    int count = 0;

    for (int i = 0; i < game->skill_count; i++)
    {
        if (game->skills[i].category == cat)
        {
            /* compte jalons cochés comme proxy de progression */
            for (int j = 0; j < game->skills[i].milestone_count; j++)
                if (game->skills[i].milestones[j].checked)
                    total_level++;
            count++;
        }
    }

    if (count == 0)
        return 0;

    int avg = total_level / count;

    // cap à 100 — niveau 20 = score 100
    int score = (avg * 100) / 20;

    if (score > 100)
        score = 100;

    return score;
}

LifeScore calculate_life_score(
    GameState *game,
    sqlite3 *db
)
{
    LifeScore ls;

    ls.academique = category_score(
        game, CATEGORY_ACADEMIQUE
    );

    ls.projet = category_score(
        game, CATEGORY_PROJET
    );

    ls.perso = category_score(
        game, CATEGORY_PERSO
    );

    ls.humain = category_score(
        game, CATEGORY_HUMAIN
    );

    // pondération :
    // academique 35%
    // projet 30%
    // perso 20%
    // humain 15%
    int daily_score = daily_core_compute_score(
        &game->daily_core
    );

    ls.global =
        (ls.academique * 30
        + ls.projet    * 25
        + ls.perso     * 15
        + ls.humain    * 10
        + daily_score  * 20)
        / 100;

    return ls;
}

void display_life_score(
    LifeScore score
)
{
    printf("\n=== SCORE DE VIE ===\n");

    printf(
        "GLOBAL      : %d / 100\n",
        score.global
    );

    printf(
        "Academique  : %d / 100\n",
        score.academique
    );

    printf(
        "Projet      : %d / 100\n",
        score.projet
    );

    printf(
        "Perso       : %d / 100\n",
        score.perso
    );

    printf(
        "Humain      : %d / 100\n",
        score.humain
    );

    // detection desequilibre
    int min = score.academique;
    const char *weak = "Academique";

    if (score.projet < min)
    {
        min = score.projet;
        weak = "Projet";
    }

    if (score.perso < min)
    {
        min = score.perso;
        weak = "Perso";
    }

    if (score.humain < min)
    {
        min = score.humain;
        weak = "Humain";
    }

    if (min < 30)
    {
        printf(
            "DESEQUILIBRE : %s negligo\n",
            weak
        );
    }

    printf("====================\n");
}
