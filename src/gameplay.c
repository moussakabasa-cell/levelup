#include <stdio.h>
#include "gameplay.h"
#include "game.h"
#include "sqlite3.h"
#include <ctype.h>
#include "player.h"
#include <time.h>
#include <string.h>
#include "xp_system.h"
#include "../include/quest_system.h"
#include "../include/event_system.h"
#include "../include/input.h"

/*CASE 1*/

void create_new_skill(
    GameState *game,
    sqlite3 *db
)
{
    char name[50];

    printf("Nom du skill : ");
    scanf(" %[^\n]", name);

    for (int i = 0; name[i] != '\0'; i++)
    {
        name[i] = tolower(name[i]);
    }

	/* validation nom */
	int valid = 1;
	for (int i = 0; name[i] != '\0'; i++)
	{
		if (!isalpha(name[i]) && name[i] != ' ')
		{
			valid = 0;
			break;
		}
	}

	if (!valid || strlen(name) == 0)
	{
		printf("Nom de skill invalide (lettres uniquement).\n");
		return;
	}

    if (skill_exists(db, name))
    {
        printf("Skill deja existant.\n");
        return;
    }

    game->skills[game->skill_count] =
        create_skill(name);

    save_skill(
        db,
        game->skills[game->skill_count]
    );

    game->skills[game->skill_count].id =
        get_last_inserted_id(db);

    /* FIX : catégorie assignée AVANT skill_count++ */
    printf("\nCategorie du skill :\n");
    printf("1. ACADEMIQUE\n");
    printf("2. PROJET\n");
    printf("3. PERSO\n");
    printf("4. HUMAIN\n");
    printf("Choix : ");

    int cat_choice;
    scanf("%d", &cat_choice);

    switch (cat_choice)
    {
        case 1:
            game->skills[game->skill_count].category =
                CATEGORY_ACADEMIQUE;
            break;
        case 2:
            game->skills[game->skill_count].category =
                CATEGORY_PROJET;
            break;
        case 3:
            game->skills[game->skill_count].category =
                CATEGORY_PERSO;
            break;
        case 4:
            game->skills[game->skill_count].category =
                CATEGORY_HUMAIN;
            break;
        default:
            game->skills[game->skill_count].category =
                CATEGORY_UNKNOWN;
            break;
    }

    /* Sauvegarde la catégorie en base */
    update_skill(db, game->skills[game->skill_count]);

    game->skill_count++;

    printf("Skill ajoute !\n");
}

/*CASE 3*/

void display_skills(
    GameState *game
)
{
    if (game->skill_count == 0)
    {
        printf("Aucun skill.\n");

        return;
    }

    for (int i = 0; i < game->skill_count; i++)
    {
        printf("\nIndex : %d\n", i);

        print_skill(game->skills[i]);
    }
}



/*CASE 4*/

void delete_skill_menu(
    GameState *game,
    sqlite3 *db
)
{
    int index;

    if (game->skill_count == 0)
    {
        printf("Aucun skill disponible.\n");

        return;
    }

	for (int i = 0; i < game->skill_count; i++)
	{
		printf("%d. %s (Nv %d)\n",
			i,
			game->skills[i].name,
			game->skills[i].milestone_count
		);
	}
printf("\n");

    printf("Index du skill a supprimer : ");

    if (scanf("%d", &index) != 1)
    {
        printf("Entree invalide.\n");

        while (getchar() != '\n');

        return;
    }

    if (index < 0 || index >= game->skill_count)
    {
        printf("Skill introuvable.\n");

        return;
    }

    printf("Skill supprime : %s\n", game->skills[index].name);

	delete_skill(
		db,
		game->skills[index].name
	);

	for (
		int i = index;
		i < game->skill_count - 1;
		i++
	)
	{
		game->skills[i] =
			game->skills[i + 1];
	}

	game->skill_count--;

}



/*CASE 5*/
void create_new_quest(GameState *game, sqlite3 *db)
{
    char title[100];

    printf("Titre de la quete : ");
    scanf(" %[^\n]", title);

    printf("\nSkills disponibles :\n");
    for (int j = 0; j < game->skill_count; j++)
        printf("  %d. %s\n", game->skills[j].id, game->skills[j].name);

    printf("Skill ID (0 si aucun) : ");
    int skill_id;
    scanf("%d", &skill_id);

    printf("\nType :\n1. DAILY\n2. PONCTUELLE\nChoix : ");
    int type_choice;
    scanf("%d", &type_choice);

    QuestType type = (type_choice == 1) ? QUEST_DAILY : QUEST_PONCTUELLE;

    game->quests[game->quest_count] =
        create_quest(title, skill_id, type);

    save_quest(db, game->quests[game->quest_count]);
    game->quests[game->quest_count].id = get_last_inserted_id(db);
    game->quest_count++;

    printf("Quete ajoutee !\n");
}

/*CASE 6*/

void complete_quest_menu(GameState *game, sqlite3 *db)
{
    if (game->quest_count == 0)
    {
        printf("Aucune quete disponible.\n");
        return;
    }

    for (int i = 0; i < game->quest_count; i++)
    {
        printf("%d. %s [%s] - %s\n",
            i,
            game->quests[i].title,
            quest_type_to_string(game->quests[i].type),
            quest_status_to_string(game->quests[i].status)
        );
    }

    printf("Index de la quete a completer : ");
    int quest_index;
    if (scanf("%d", &quest_index) != 1)
    {
        while (getchar() != '\n');
        return;
    }

    if (quest_index < 0 || quest_index >= game->quest_count)
    {
        printf("Quete introuvable.\n");
        return;
    }

    complete_quest(&game->quests[quest_index]);

    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    strftime(
        game->quests[quest_index].last_completed,
        sizeof(game->quests[quest_index].last_completed),
        "%Y-%m-%d",
        t
    );

    update_quest_status_db(db, game->quests[quest_index].id, QUEST_COMPLETED);
    update_quest_completion_time_db(
        db,
        game->quests[quest_index].id,
        game->quests[quest_index].last_completed
    );

    distribute_quest_rewards(game, db, &game->quests[quest_index]);

    dispatch_event(game, db, EVENT_QUEST_COMPLETED,
        game->quests[quest_index].title);

    printf("Streak   : %d jours\n", game->player.streak);
    printf("Fatigue  : %d / 100\n", game->player.fatigue);
    printf("Momentum : %d\n", game->player.momentum);
    printf("Quete completee !\n");
}

/*CASE 7*/


void display_quests(
    GameState *game
)
{
    if (game->quest_count == 0)
    {
        printf("Aucune quete.\n");

        return;
    }

    for (int i = 0; i < game->quest_count; i++)
    {
        printf("\nIndex : %d\n", i);

        print_quest(game->quests[i]);
    }
}

/*CASE 8*/

void delete_quest_menu(
    GameState *game,
    sqlite3 *db
)
{
    int quest_index;

    if (game->quest_count == 0)
    {
        printf("Aucune quete disponible.\n");

        return;
    }

    for (int i = 0; i < game->quest_count; i++)
    {
        printf(
            "%d. %s\n",
            i,
            game->quests[i].title
        );
    }

    printf("Index de la quete a supprimer : ");

	if (scanf("%d", &quest_index) != 1)
	{
		printf("Entree invalide.\n");
		while (getchar() != '\n');
		return;
	}

    if (
        quest_index < 0
        || quest_index >= game->quest_count
    )
    {
        printf("Quete introuvable.\n");

        return;
    }

    delete_quest(
        db,
        game->quests[quest_index].id
    );

    for (
        int i = quest_index;
        i < game->quest_count - 1;
        i++
    )
    {
        game->quests[i] =
            game->quests[i + 1];
    }

    game->quest_count--;

    printf("Quete supprimee !\n");
}


void manage_milestones_menu(
    GameState *game,
    sqlite3 *db
)
{
    if (game->skill_count == 0)
    {
        printf("Aucun skill disponible.\n");
        return;
    }

    printf("\n=== SKILLS ===\n");
    for (int i = 0; i < game->skill_count; i++)
    {
        printf("%d. %s [%s] — %d jalons\n",
            i,
            game->skills[i].name,
            category_to_string(game->skills[i].category),
            game->skills[i].milestone_count
        );
    }

    printf("Index skill (-1 pour annuler) : ");
    int sidx;
    if (scanf("%d", &sidx) != 1)
    {
        while (getchar() != '\n');
        return;
    }

    if (sidx == -1) return;
    if (sidx < 0 || sidx >= game->skill_count)
    {
        printf("Index invalide.\n");
        return;
    }

    Skill *skill = &game->skills[sidx];

    int choice = 0;
    while (choice != 5)
    {
        printf("\n=== %s — Jalons ===\n", skill->name);

        if (skill->milestone_count == 0)
            printf("  Aucun jalon.\n");

        for (int i = 0; i < skill->milestone_count; i++)
        {
            printf("  %d. [%s] %s\n",
                i,
                skill->milestones[i].checked ? "X" : " ",
                skill->milestones[i].title
            );
        }

        printf("\n1. Ajouter un jalon\n");
        printf("2. Cocher un jalon\n");
        printf("3. Decocher un jalon\n");
        printf("4. Supprimer un jalon\n");
        printf("5. Retour\n");
        printf("Choix : ");

        choice = get_int_input();

        switch (choice)
        {
            case 1:
            {
                if (skill->milestone_count >= MAX_MILESTONES)
                {
                    printf("Limite atteinte.\n");
                    break;
                }

                char title[100];
                printf("Titre du jalon : ");
                scanf(" %[^\n]", title);

                save_milestone(db, skill->id, title);
                int new_id = get_last_inserted_id(db);

                SkillMilestone m;
                m.id = new_id;
                m.skill_id = skill->id;
                strncpy(m.title, title, 99);
                m.checked = 0;
                strcpy(m.checked_date, "");

                skill->milestones[skill->milestone_count] = m;
                skill->milestone_count++;

                printf("Jalon ajoute !\n");
                break;
            }

            case 2:
            {
                if (skill->milestone_count == 0)
                {
                    printf("Aucun jalon.\n");
                    break;
                }

                printf("Index a cocher : ");
                int idx;
                if (scanf("%d", &idx) != 1)
                {
                    while (getchar() != '\n');
                    break;
                }

                if (idx < 0 || idx >= skill->milestone_count)
                {
                    printf("Index invalide.\n");
                    break;
                }

                skill->milestones[idx].checked = 1;
                check_milestone(db, skill->milestones[idx].id);
                printf("Coche : %s\n", skill->milestones[idx].title);
                break;
            }

            case 3:
            {
                if (skill->milestone_count == 0)
                {
                    printf("Aucun jalon.\n");
                    break;
                }

                printf("Index a decocher : ");
                int idx;
                if (scanf("%d", &idx) != 1)
                {
                    while (getchar() != '\n');
                    break;
                }

                if (idx < 0 || idx >= skill->milestone_count)
                {
                    printf("Index invalide.\n");
                    break;
                }

                skill->milestones[idx].checked = 0;
                uncheck_milestone(db, skill->milestones[idx].id);
                printf("Decoche : %s\n", skill->milestones[idx].title);
                break;
            }

            case 4:
            {
                if (skill->milestone_count == 0)
                {
                    printf("Aucun jalon.\n");
                    break;
                }

                printf("Index a supprimer : ");
                int idx;
                if (scanf("%d", &idx) != 1)
                {
                    while (getchar() != '\n');
                    break;
                }

                if (idx < 0 || idx >= skill->milestone_count)
                {
                    printf("Index invalide.\n");
                    break;
                }

                delete_milestone(db, skill->milestones[idx].id);
                printf("Supprime : %s\n", skill->milestones[idx].title);

                for (int i = idx; i < skill->milestone_count - 1; i++)
                    skill->milestones[i] = skill->milestones[i + 1];

                skill->milestone_count--;
                break;
            }

            case 5:
                printf("Retour.\n");
                break;

            default:
                printf("Choix invalide.\n");
                break;
        }
    }
}