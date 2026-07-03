#include "../include/daily_core.h"
#include <stdio.h>
#include <string.h>

/*
========================================
    SCORE JOURNÉE
========================================

Calcule le score sur 100 basé sur
les fondations complétées pondérées.

score = (poids_done / poids_total) * 100
========================================
*/

int daily_core_compute_score(DailyCore *core)
{
    int total_weight = 0;
    int done_weight  = 0;

    for (int i = 0; i < core->count; i++)
    {
        total_weight += core->foundations[i].weight;

        if (core->foundations[i].status == FOUNDATION_DONE)
        {
            done_weight += core->foundations[i].weight;
        }
    }

    if (total_weight == 0)
        return 0;

    core->daily_score = (done_weight * 100) / total_weight;

    core->day_validated =
        (core->daily_score >= 80) ? 1 : 0;

    return core->daily_score;
}

/*
========================================
    JOURNÉE VALIDÉE
========================================
*/

int daily_core_is_validated(DailyCore *core)
{
    daily_core_compute_score(core);
    return core->day_validated;
}

/*
========================================
    RESET QUOTIDIEN
========================================

Remet toutes les fondations à PENDING.
Appelé au new_day dans update.c.
========================================
*/

void daily_core_reset(DailyCore *core)
{
    for (int i = 0; i < core->count; i++)
    {
        core->foundations[i].status = FOUNDATION_PENDING;
    }

    core->daily_score  = 0;
    core->day_validated = 0;
}

/*
========================================
    AFFICHAGE
========================================
*/

void daily_core_display(DailyCore *core)
{
    int score = daily_core_compute_score(core);

    printf("\n=== FONDATIONS DU JOUR ===\n");

    if (core->count == 0)
    {
        printf("Aucune fondation definie.\n");
        printf("==========================\n");
        return;
    }

    for (int i = 0; i < core->count; i++)
    {
        const char *status_icon =
            (core->foundations[i].status == FOUNDATION_DONE)
            ? "[OK]"
            : (core->foundations[i].status == FOUNDATION_SKIPPED)
                ? "[--]"
                : "[ ]";

        printf(
            "%s %-30s [%s] poids:%d\n",
            status_icon,
            core->foundations[i].title,
            foundation_type_to_string(
                core->foundations[i].type
            ),
            core->foundations[i].weight
        );
    }

    printf("\n");

    /* barre de progression */
    printf("Score journee : %d / 100  ", score);

    int filled = score / 5;  /* 20 blocs */
    printf("[");
    for (int i = 0; i < 20; i++)
        printf(i < filled ? "#" : "-");
    printf("]\n");

    if (core->day_validated)
        printf(">> JOURNEE VALIDEE <<\n");
    else if (score >= 50)
        printf(">> Journee correcte — continue.\n");
    else
        printf(">> Journee faible — rattrape ce que tu peux.\n");

    printf("==========================\n");
}

/*
========================================
    CONVERSIONS
========================================
*/

const char *foundation_type_to_string(FoundationType type)
{
    switch (type)
    {
        case FOUNDATION_SANTE:     return "SANTE";
        case FOUNDATION_MENTAL:    return "MENTAL";
        case FOUNDATION_SPIRITUEL: return "SPIRITUEL";
        case FOUNDATION_TRAVAIL:   return "TRAVAIL";
        case FOUNDATION_SOCIAL:    return "SOCIAL";
        default:                   return "INCONNU";
    }
}

FoundationType string_to_foundation_type(const char *str)
{
    if (strcmp(str, "SANTE")     == 0) return FOUNDATION_SANTE;
    if (strcmp(str, "MENTAL")    == 0) return FOUNDATION_MENTAL;
    if (strcmp(str, "SPIRITUEL") == 0) return FOUNDATION_SPIRITUEL;
    if (strcmp(str, "TRAVAIL")   == 0) return FOUNDATION_TRAVAIL;
    if (strcmp(str, "SOCIAL")    == 0) return FOUNDATION_SOCIAL;
    return FOUNDATION_SANTE;
}

const char *foundation_status_to_string(FoundationStatus status)
{
    switch (status)
    {
        case FOUNDATION_PENDING:  return "PENDING";
        case FOUNDATION_DONE:     return "DONE";
        case FOUNDATION_SKIPPED:  return "SKIPPED";
        default:                  return "INCONNU";
    }
}