#ifndef DAILY_CORE_H
#define DAILY_CORE_H

#include "sqlite3.h"

/*
========================================
    DAILY CORE SYSTEM
========================================

Gère les fondations quotidiennes :
les actions non-négociables de la journée.

Séparées des quêtes normales.
Elles mesurent la stabilité du personnage,
pas sa progression.

Impact :
- score journée (0-100)
- modifier fatigue
- modifier momentum
- impact XP bonus du lendemain
========================================
*/

#define MAX_FOUNDATIONS 20

typedef enum
{
    FOUNDATION_PENDING  = 0,
    FOUNDATION_DONE     = 1,
    FOUNDATION_SKIPPED  = 2

} FoundationStatus;

typedef enum
{
    FOUNDATION_SANTE,
    FOUNDATION_MENTAL,
    FOUNDATION_SPIRITUEL,
    FOUNDATION_TRAVAIL,
    FOUNDATION_SOCIAL

} FoundationType;

typedef struct
{
    int id;
    char title[100];
    FoundationType type;
    int weight;          /* poids dans le score (1-10) */
    FoundationStatus status;
    char last_done[20];  /* date YYYY-MM-DD */

} Foundation;

typedef struct
{
    Foundation foundations[MAX_FOUNDATIONS];
    int count;
    int daily_score;     /* 0-100 */
    int day_validated;   /* 1 si >= 80 */

} DailyCore;

/* Calcule le score journée (0-100) */
int daily_core_compute_score(DailyCore *core);

/* Retourne 1 si la journée est validée (score >= 80) */
int daily_core_is_validated(DailyCore *core);

/* Remet toutes les fondations à PENDING (nouveau jour) */
void daily_core_reset(DailyCore *core);

/* Affiche le daily core */
void daily_core_display(DailyCore *core);

/* Affiche le type en string */
const char *foundation_type_to_string(FoundationType type);

/* Convertit string -> type */
FoundationType string_to_foundation_type(const char *str);

/* Status en string */
const char *foundation_status_to_string(FoundationStatus status);

#endif

