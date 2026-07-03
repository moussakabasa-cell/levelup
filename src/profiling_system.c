#include "../include/profiling_system.h"
#include "../include/database.h"
#include <stdio.h>
#include <string.h>

const char *profile_type_to_string(ProfileType type)
{
    switch (type)
    {
        case PROFILE_IRREGULAR: return "IRREGULIER";
        case PROFILE_SYSTEMS:   return "DOMINANCE SYSTEMES";
        case PROFILE_BALANCED:  return "EQUILIBRE";
        default:                return "INCONNU";
    }
}

PlayerProfile generate_player_profile(
    GameState *game,
    sqlite3 *db
)
{
    PlayerProfile profile;
    profile.type = PROFILE_UNKNOWN;
    profile.dominant_skill[0] = '\0';
    profile.stagnation_detected = 0;
    profile.fatigue_level = game->player.fatigue;

    /* régularité basée sur streak */
    if (game->player.streak >= 7)
        profile.regularity_score = 3;
    else if (game->player.streak >= 3)
        profile.regularity_score = 2;
    else
        profile.regularity_score = 1;

    /* skill dominant — skill avec le plus de completions cette semaine */
    int max_count = 0;
    int dominant_skill_id = -1;

    for (int i = 0; i < game->skill_count; i++)
    {
        int count = get_skill_quests_this_week(db, game->skills[i].id);
        if (count > max_count)
        {
            max_count = count;
            dominant_skill_id = game->skills[i].id;
            strncpy(profile.dominant_skill, game->skills[i].name, 49);
        }
    }

    /* stagnation — un seul skill actif */
    int active_skills = 0;
    for (int i = 0; i < game->skill_count; i++)
    {
        if (get_skill_quests_this_week(db, game->skills[i].id) > 0)
            active_skills++;
    }

    if (active_skills == 1 && game->skill_count > 1)
        profile.stagnation_detected = 1;

    /* type de profil */
    if (profile.regularity_score == 1)
        profile.type = PROFILE_IRREGULAR;
    else if (active_skills <= 1)
        profile.type = PROFILE_SYSTEMS;
    else
        profile.type = PROFILE_BALANCED;

    return profile;
}

void display_player_profile(PlayerProfile *profile)
{
    printf("\n=== PROFIL JOUEUR ===\n");
    printf("Type : %s\n", profile_type_to_string(profile->type));
    printf("Skill dominant : %s\n",
        profile->dominant_skill[0]
            ? profile->dominant_skill
            : "aucun"
    );
    printf("Regularite : %s\n",
        profile->regularity_score == 3 ? "EXCELLENTE"
        : profile->regularity_score == 2 ? "BONNE"
        : "FAIBLE"
    );
    printf("Fatigue : %d\n", profile->fatigue_level);

    if (profile->stagnation_detected)
        printf("ALERTE : stagnation detectee sur skill dominant.\n");
}