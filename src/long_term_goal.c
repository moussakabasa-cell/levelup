#include "../include/long_term_goal.h"
#include "../include/game.h"
#include "../include/database.h"
#include <stdio.h>

const char *ltg_status_to_string(
    LtgStatus status
)
{
    switch (status)
    {
        case LTG_EN_AVANCE:      return "EN AVANCE";
        case LTG_DANS_LES_TEMPS: return "DANS LES TEMPS";
        case LTG_EN_RETARD:      return "EN RETARD";
        case LTG_COMPLETE:       return "COMPLETE";
        default:                 return "INCONNU";
    }
}

void print_long_term_goal(
    LongTermGoal *ltg
)
{
    printf("ID     : %d\n", ltg->id);
    printf("Titre  : %s\n", ltg->title);
    printf("Sous-objectifs : %d\n", ltg->sub_count);
    printf("Echeance : %s\n", ltg->deadline);
    printf(
        "Statut : %s\n",
        ltg_status_to_string(ltg->status)
    );
}

void delete_ltg_menu(
    GameState *game,
    sqlite3 *db
)
{
    if (game->long_term_goal_count == 0)
    {
        printf("Aucun objectif.\n");
        return;
    }

    for (int i = 0; i < game->long_term_goal_count; i++)
    {
        printf("%d. %s\n", i, game->long_term_goals[i].title);
    }

    printf("Index (-1 pour annuler) : ");
    int idx;
    if (scanf("%d", &idx) != 1)
    {
        while (getchar() != '\n');
        return;
    }

    if (idx == -1) return;

    if (idx < 0 || idx >= game->long_term_goal_count)
    {
        printf("Index invalide.\n");
        return;
    }

    delete_ltg(db, game->long_term_goals[idx].id);
    printf("Objectif supprime : %s\n",
        game->long_term_goals[idx].title);

    for (int i = idx; i < game->long_term_goal_count - 1; i++)
        game->long_term_goals[i] = game->long_term_goals[i + 1];

    game->long_term_goal_count--;
}
