#ifndef SKILL_CATEGORY_H
#define SKILL_CATEGORY_H

typedef enum
{
    CATEGORY_ACADEMIQUE,
    CATEGORY_PROJET,
    CATEGORY_PERSO,
    CATEGORY_HUMAIN,
    CATEGORY_UNKNOWN

} SkillCategory;

const char *category_to_string(
    SkillCategory category
);

SkillCategory string_to_category(
    const char *str
);

#endif
