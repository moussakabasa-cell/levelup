#include "../include/dashboard.h"
#include "../include/profiling_system.h"
#include "../include/database.h"
#include <stdio.h>
#include <string.h>
#include "../include/recommendation.h"
#include "../include/life_score.h"
#include "../include/daily_core.h"

void display_dashboard(
    GameState *game,
    sqlite3 *db
)
{
    printf("\n========== LEVELUP ==========\n");

    printf(
        "Streak        : %d jours\n",
        game->player.streak
    );

    printf(
        "Fatigue       : %d / 100\n",
        game->player.fatigue
    );

    printf(
        "Momentum      : %d\n",
        game->player.momentum
    );

    int discipline_score = get_discipline_score_7days(db);
    printf(
        "Discipline    : %d / 100\n",
        discipline_score
    );

    int daily_score = daily_core_compute_score(
        &game->daily_core
    );
    printf(
        "Fondations    : %d / 100 %s\n",
        daily_score,
        game->daily_core.day_validated
            ? "[VALIDEE]" : ""
    );

    LifeScore ls = calculate_life_score(game, db);
    printf(
        "Score de vie  : %d / 100\n",
        ls.global
    );

    PlayerProfile profile =
        generate_player_profile(game, db);
    printf(
        "Profil        : %s\n",
        profile_type_to_string(profile.type)
    );
    printf(
        "Skill dominant: %s\n",
        profile.dominant_skill[0]
            ? profile.dominant_skill
            : "aucun"
    );

    /* ALERTES */
    int has_alert = 0;

    if (game->player.fatigue >= 60)
    {
        if (!has_alert)
        {
            printf("\nALERTES :\n");
            has_alert = 1;
        }
        printf(
            "- Fatigue elevee (%d)\n",
            game->player.fatigue
        );
    }

    if (game->player.streak == 0)
    {
        if (!has_alert)
        {
            printf("\nALERTES :\n");
            has_alert = 1;
        }
        printf("- Streak perdu. Reprends aujourd'hui.\n");
    }

    if (daily_score < 50 && game->daily_core.count > 0)
    {
        if (!has_alert)
        {
            printf("\nALERTES :\n");
            has_alert = 1;
        }
        printf(
            "- Fondations faibles (%d/100)\n",
            daily_score
        );
    }

    if (profile.stagnation_detected)
    {
        if (!has_alert)
        {
            printf("\nALERTES :\n");
            has_alert = 1;
        }
        printf(
            "- Stagnation detectee sur %s\n",
            profile.dominant_skill
        );
    }

    for (int i = 0; i < game->skill_count; i++)
    {
        int days = get_days_since_skill_worked(
            db,
            game->skills[i].id
        );
        if (days >= 7)
        {
            if (!has_alert)
            {
                printf("\nALERTES :\n");
                has_alert = 1;
            }
            printf(
                "- Skill inactif : %s (%d jours)\n",
                game->skills[i].name,
                days
            );
        }
    }


    /* ALERTE BURNOUT — Daily Core faible 3 jours de suite */
/* On utilise le score actuel comme proxy */
if (daily_score < 30 && game->player.streak == 0)
{
    if (!has_alert)
    {
        printf("\nALERTES :\n");
        has_alert = 1;
    }
    printf("- BURNOUT DETECTE : fondations et streak a zero. Recupere-toi.\n");
}
else if (daily_score < 50 && game->player.fatigue > 50)
{
    if (!has_alert)
    {
        printf("\nALERTES :\n");
        has_alert = 1;
    }
    printf("- Risque burnout : fatigue elevee + fondations faibles.\n");
}

/* ALERTE COHERENCE — LTG actif sans séance cette semaine */
for (int i = 0; i < game->long_term_goal_count; i++)
{
    /* cherche un skill associé au LTG via les quêtes */
    int ltg_has_work = 0;

    for (int j = 0; j < game->quest_count; j++)
    {
       if (game->quests[j].skill_id > 0)
        {
            int sid = game->quests[j].skill_id;
            int done = get_skill_quests_this_week(db, sid);
            if (done > 0)
            {
                ltg_has_work = 1;
                break;
            }
        }
    }

    if (!ltg_has_work
        && game->long_term_goals[i].status != 2) /* 2 = COMPLETE */
    {
        if (!has_alert)
        {
            printf("\nALERTES :\n");
            has_alert = 1;
        }
        printf(
            "- Incoherence : \"%s\" - aucune seance cette semaine.\n",
            game->long_term_goals[i].title
        );
        break; /* une seule alerte de ce type suffit */
    }
}

    printf("==============================\n");

    recommend_quests(game, db);

    display_daily_commitments(game, db);

    printf("\nAppuie sur Entree pour continuer...");
    getchar();
}


void display_weekly_report(
    GameState *game,
    sqlite3 *db
)
{
    printf("\n=== RAPPORT SEMAINE ===\n");

    int quests_week_total = get_quests_done_last_week(db);
    printf("Quetes semaine  : %d\n", quests_week_total);

    PlayerProfile profile =
        generate_player_profile(game, db);

    printf(
        "Skill dominant  : %s\n",
        profile.dominant_skill[0]
            ? profile.dominant_skill
            : "aucun"
    );

    printf(
        "Streak actuel   : %d\n",
        game->player.streak
    );

    printf(
        "Fatigue actuelle: %d\n",
        game->player.fatigue
    );

    printf("=======================\n");
}


void display_daily_commitments(
    GameState *game,
    sqlite3 *db
)
{
    int has_daily = 0;

    for (int i = 0; i < game->quest_count; i++)
    {
        if (game->quests[i].type == QUEST_DAILY)
        {
            has_daily = 1;
            break;
        }
    }

    if (!has_daily)
        return;

    printf("\n=== ENGAGEMENTS DU JOUR ===\n");

    for (int i = 0; i < game->quest_count; i++)
    {
        if (game->quests[i].type != QUEST_DAILY)
            continue;

        int done = quest_completed_today(
            db,
            game->quests[i].id
        );

        printf(
            "%s %-30s\n",
            done ? "OK" : "!!",
            game->quests[i].title
        );
    }

    printf("===========================\n");
}