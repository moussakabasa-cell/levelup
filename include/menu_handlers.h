#ifndef MENU_HANDLERS_H
#define MENU_HANDLERS_H

#include "game.h"
#include <sqlite3.h>

void handle_skills_menu(GameState *game, sqlite3 *db);
void handle_quest_menu(GameState *game, sqlite3 *db);
void handle_analytics_menu(GameState *game, sqlite3 *db);
void handle_ltg_menu(GameState *game, sqlite3 *db);
void handle_session_menu(GameState *game, sqlite3 *db);
void handle_player_stats(GameState *game);

#endif