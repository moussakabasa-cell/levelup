#ifndef WINDOW_H
#define WINDOW_H
#include "game.h"
#include "player.h"
#include "sqlite3.h"

/*
========================================
        INITIALISER FENETRE
========================================

Ouvre la fenêtre Raylib.
*/

void init_window(void);


/*
========================================
            BOUCLE FENETRE
            BOUCLE FENETRE
========================================

Gère l'affichage de la fenêtre.
*/

void run_window(GameState *game, sqlite3 *db);

void draw_main_screen(GameState *game);

void draw_skills_screen(GameState *game);

void draw_quests_screen(GameState *game);

void handle_input(GameState *game);


/*
========================================
        FERMER FENETRE
========================================

Ferme la fenêtre Raylib.
*/

void close_window(void);

#endif
