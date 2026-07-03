#ifndef SKILL_H
#define SKILL_H

#include "skill_category.h"

#define MAX_MILESTONES 30

typedef struct
{
    int id;
    int skill_id;
    char title[100];
    int checked;
    char checked_date[20];

} SkillMilestone;

typedef struct
{
    int id;
    char name[50];
    SkillCategory category;
    SkillMilestone milestones[MAX_MILESTONES];
    int milestone_count;

} Skill;

/*Creattion d'un skill*/
Skill create_skill(const char name[50]);

/*Ajouter de l'xp a un skill*/
void add_xp_skill(Skill *skill, int xp);

/*Afficher un skill*/
void print_skill(Skill skill);

int xp_required(int level);

#endif
