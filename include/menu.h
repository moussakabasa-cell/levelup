#ifndef MENU_H
#define MENU_H

#include "quest.h"
#include "game.h"

#include <sqlite3.h>


void display_menu();

int get_menu_choice();


void display_quest_menu(void);

void display_quest_display_menu(void);

void display_skills_menu(void);

void display_rules_menu(void);

void display_analytics_menu(void);

void display_goals_menu(void);

void display_synergies_menu(void);

#endif
