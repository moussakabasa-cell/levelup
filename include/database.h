#ifndef DATABASE_H
#define DATABASE_H

#include "skill.h"
#include <sqlite3.h>
#include "quest.h"
#include "player.h"
#include "game.h"
#include "time_system.h"
#include "long_term_goal.h"

typedef struct
{
    int id;
    int skill_id;
    int quest_id;
    int xp_amount;
    char timestamp[20];
} XpEntry;



/*
========================================
        OUVRIR LA BASE
========================================

Ouvre la connexion SQLite.
*/

sqlite3 *open_database(const char *filename);


/*
========================================
        CREER LA TABLE
========================================

Crée la table skills
si elle n'existe pas.
*/

void create_skills_table(sqlite3 *db);


/*
========================================
        CHARGER LES SKILLS
========================================

Charge les skills depuis la base
dans le tableau skills[].

Retourne le nombre de skills chargés.
*/

int load_skills(sqlite3 *db, Skill skills[], int max_skills);


/*
========================================
        SAUVEGARDER UN SKILL
========================================

Sauvegarde un skill dans la base.
*/

void save_skill(sqlite3 *db, Skill skill);

/*
========================================
            UPDATE SKILL
========================================

Met à jour un skill existant.
*/

void update_skill(sqlite3 *db, Skill skill);

/*
========================================
            DELETE SKILL
========================================

Supprime un skill de la base
à partir de son nom.
*/

void delete_skill(sqlite3 *db, const char *name);

/*
========================================
            SKILL EXISTS
========================================

Vérifie si un skill existe déjà
dans la base de données.

Retourne :
- 1 si le skill existe
- 0 sinon
*/

int skill_exists(sqlite3 *db, const char *name);

/*
========================================
        CREER LA TABLE QUESTS
========================================

Crée la table quests
si elle n'existe pas.
*/

void create_quests_table(sqlite3 *db);


/*
========================================
        SAUVEGARDER UNE QUETE
========================================

Sauvegarde une quête
dans la base.
*/

void save_quest(sqlite3 *db, Quest quest);


/*
========================================
        CHARGER LES QUETES
========================================

Charge les quêtes depuis la base
dans le tableau quests[].

Retourne le nombre
de quêtes chargées.
*/

int load_quests(sqlite3 *db, Quest quests[], int max_quests);


/*
========================================
        COMPLETER UNE QUETE
========================================

Met le status d'une quête
à 1 dans SQLite.
*/

/*
========================================
            DELETE QUEST
========================================

Supprime une quête
à partir de son id.
*/

void delete_quest(sqlite3 *db, int id);


void update_quest_status_db(
    sqlite3 *db,
    int quest_id,
    int status
);


void update_quest_completion_time_db(
    sqlite3 *db,
    int quest_id,
    const char *completion_time
);

void create_player_table(sqlite3 *db);
void save_player(sqlite3 *db, Player *player);
void load_player(sqlite3 *db, Player *player);


int get_last_inserted_id(sqlite3 *db);

void create_time_table(sqlite3 *db);
void save_time_system(sqlite3 *db, TimeSystem *ts);
void load_time_system(sqlite3 *db, TimeSystem *ts);

int get_most_active_skill(
    sqlite3 *db,
    int *skill_id,
    int *total_xp
);


int get_xp_today(sqlite3 *db);


int get_days_since_skill_active(
    sqlite3 *db,
    int skill_id
);

int get_quests_last_week(sqlite3 *db);

void create_long_term_goals_table(sqlite3 *db);
void save_long_term_goal(sqlite3 *db, LongTermGoal *ltg);
int load_long_term_goals(sqlite3 *db, LongTermGoal goals[], int max);
void update_ltg_status_db(sqlite3 *db, int id, int status);

void migrate_quests_table(sqlite3 *db);

int quest_completed_today(sqlite3 *db, int quest_id);

int load_templates(sqlite3 *db, Quest quests[], int max);

void migrate_daily_deadlines(sqlite3 *db);

void create_templates_table(sqlite3 *db);
void save_template(sqlite3 *db, Quest *q);
int  load_templates(sqlite3 *db, Quest quests[], int max);
void delete_template(sqlite3 *db, int id);
int template_title_exists(sqlite3 *db, const char *title);

void clean_xp_history(sqlite3 *db);

void delete_ltg(sqlite3 *db, int id);

void create_ltg_sub_objectives_table(sqlite3 *db);


void save_sub_objective(sqlite3 *db, LtgSubObjective *sub);
int  load_sub_objectives(sqlite3 *db, int ltg_id, LtgSubObjective subs[], int max);
void check_sub_objective(sqlite3 *db, int sub_id);
void uncheck_sub_objective(sqlite3 *db, int sub_id);
void delete_sub_objective(sqlite3 *db, int sub_id);


void create_skill_milestones_table(sqlite3 *db);
void save_milestone(sqlite3 *db, int skill_id, const char *title);
void check_milestone(sqlite3 *db, int milestone_id);
void uncheck_milestone(sqlite3 *db, int milestone_id);
void delete_milestone(sqlite3 *db, int milestone_id);

int load_milestones(sqlite3 *db, int skill_id, SkillMilestone milestones[], int max);


void create_quest_completions_table(sqlite3 *db);
void save_quest_completion(sqlite3 *db, int quest_id, int skill_id);
int get_days_since_skill_worked(sqlite3 *db, int skill_id);
int get_quests_done_today(sqlite3 *db);
int get_quests_done_last_week(sqlite3 *db);
int get_skill_quests_this_week(sqlite3 *db, int skill_id);
int get_discipline_score_7days(sqlite3 *db);







#endif
