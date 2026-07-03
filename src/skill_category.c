#include "../include/skill_category.h"
#include <string.h>

const char *category_to_string(
    SkillCategory category
)
{
    switch (category)
    {
        case CATEGORY_ACADEMIQUE: return "ACADEMIQUE";
        case CATEGORY_PROJET:     return "PROJET";
        case CATEGORY_PERSO:      return "PERSO";
        case CATEGORY_HUMAIN:     return "HUMAIN";
        default:                  return "UNKNOWN";
    }
}

SkillCategory string_to_category(
    const char *str
)
{
    if (strcmp(str, "ACADEMIQUE") == 0)
        return CATEGORY_ACADEMIQUE;
    if (strcmp(str, "PROJET") == 0)
        return CATEGORY_PROJET;
    if (strcmp(str, "PERSO") == 0)
        return CATEGORY_PERSO;
    if (strcmp(str, "HUMAIN") == 0)
        return CATEGORY_HUMAIN;
    return CATEGORY_UNKNOWN;
}
