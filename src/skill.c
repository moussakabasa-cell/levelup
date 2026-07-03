#include "skill.h"
#include <stdio.h>
#include <string.h>

Skill create_skill(const char *name)
{
    Skill skill;
    skill.id = 0;
    strncpy(skill.name, name, 49);
    skill.category = CATEGORY_UNKNOWN;
    skill.milestone_count = 0;
    return skill;
}

void print_skill(Skill skill)
{
    printf("Name : %s\n", skill.name);
    printf("Category : %s\n", category_to_string(skill.category));
    printf("Jalons : %d\n", skill.milestone_count);
}