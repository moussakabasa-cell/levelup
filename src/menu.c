#include <stdio.h>
#include "../include/gameplay.h"
#include "../include/menu.h"
#include "../include/input.h"

void display_menu()
{
    printf("\n===== RPG MENU =====\n");
    printf("1. Skills menu\n");
    printf("2. Quest menu\n");
    printf("3. Objectifs long terme\n");
    printf("4. Session\n");
    printf("5. Player stats\n");
    printf("6. Analytics\n");
    printf("7. Daily Core\n");
    printf("8. Quitter\n");
    printf("Choix : ");
}

int get_menu_choice()
{
    int choice;
    choice = get_int_input();
    return choice;
}

void display_quest_menu(void)
{
    printf("\n=== QUEST MENU ===\n");
    printf("1. Creer une quete\n");
    printf("2. Completer une quete\n");
    printf("3. Supprimer une quete\n");
    printf("4. Retour\n");
    printf("Choix : ");
}

void display_skills_menu(void)
{
    printf("\n=== SKILLS MENU ===\n");

    printf("1. Creer un skill\n");
    printf("2. Afficher les skills\n");
    printf("3. Gerer jalons\n");
    printf("4. Supprimer un skill\n");
    printf("5. Retour\n");

    printf("Choice: ");
   
}

void display_rules_menu(void)
{
printf("\n=== RULES MENU ===\n");
printf("1. Afficher les rules\n");
printf("2. Modifier streak bonus\n");
printf("3. Modifier fatigue penalty\n");
printf("4. Modifier momentum bonus\n");
printf("5. Modifier player XP ratio\n");
printf("6. Return\n");
printf("Choice: ");
}


void display_analytics_menu(void)
{
    printf("1. Quetes completees aujourd'hui\n");
    printf("2. Quetes cette semaine\n");
    printf("3. Profil joueur\n");
    printf("4. Score de vie\n");
    printf("5. Recommandations\n");
    printf("6. Rapport semaine\n");
    printf("7. Retour\n");
}

void display_goals_menu(void)
{
    printf("1. Creer un objectif\n");
    printf("2. Afficher les objectifs\n");
    printf("3. Supprimer un objectif\n");
    printf("4. Retour\n");
    printf("Choice: ");
}

void display_synergies_menu(void)
{
    printf("\n=== SYNERGIES MENU ===\n");
    printf("1. Creer une synergie\n");
    printf("2. Afficher les synergies\n");
    printf("3. Supprimer une synergie\n");
    printf("4. Return\n");
    printf("Choice: ");
}


/* get_avg_xp_per_day_for_skill : defini dans database.c */