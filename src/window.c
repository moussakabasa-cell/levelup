#include <raylib.h>
#include <math.h>
#include <stdio.h>
#include <string.h>
#include <time.h>
#include "window.h"
#include "game.h"
#include "skill.h"
#include "quest.h"
#include "daily_core.h"
#include "long_term_goal.h"
#include "../include/database.h"

#define SW 1280
#define SH 720

#define COL_BG      (Color){13,  13,  13,  255}
#define COL_PANEL   (Color){26,  26,  26,  255}
#define COL_BORDER  (Color){42,  42,  42,  255}
#define COL_TEXT    (Color){238, 238, 238, 255}
#define COL_MUTED   (Color){136, 136, 136, 255}
#define COL_GREEN   (Color){74,  222, 128, 255}
#define COL_BLUE    (Color){96,  165, 250, 255}
#define COL_AMBER   (Color){251, 191, 36,  255}
#define COL_RED     (Color){248, 113, 113, 255}
#define COL_PURPLE  (Color){167, 139, 250, 255}
#define COL_DARK2   (Color){34,  34,  34,  255}

static Font font_main;

/* -----------------------------------------------
   UTILITAIRES
----------------------------------------------- */

static void draw_panel(int x, int y, int w, int h)
{
    DrawRectangle(x, y, w, h, COL_PANEL);
    DrawRectangleLines(x, y, w, h, COL_BORDER);
}

static void draw_label(const char *text, int x, int y)
{
    DrawText(text, x, y, 10, COL_MUTED);
}

static void draw_bar(
    int x, int y, int w, int h,
    float ratio, Color fill
)
{
    DrawRectangle(x, y, w, h, COL_BORDER);
    int filled = (int)(w * ratio);
    if (filled > 0)
        DrawRectangle(x, y, filled, h, fill);
}

static void draw_badge(
    const char *text, int x, int y,
    Color bg, Color fg
)
{
    int tw = MeasureText(text, 10);
    DrawRectangle(x, y, tw + 10, 16, bg);
    DrawText(text, x + 5, y + 3, 10, fg);
}

/* -----------------------------------------------
   HEADER
----------------------------------------------- */

static void draw_header(GameState *game)
{
    draw_panel(8, 8, SW - 16, 44);

    DrawText("LEVELUP", 20, 20, 18, COL_TEXT);

    /* date */
    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    char date_str[30];
    strftime(date_str, sizeof(date_str), "%d/%m/%Y", t);
    DrawText(date_str, 120, 22, 11, COL_MUTED);

    int sx = 280;
    int gap = 140;

    /* streak */
    char streak_str[20];
    sprintf(streak_str, "%d j", game->player.streak);
    DrawText("Streak", sx, 14, 10, COL_MUTED);
    DrawText(streak_str, sx, 26, 13, COL_AMBER);

    sx += gap - 40;

    /* fatigue */
    char fat_str[20];
    sprintf(fat_str, "%d/100", game->player.fatigue);
    DrawText("Fatigue", sx, 14, 10, COL_MUTED);
    DrawText(fat_str, sx, 26, 13, COL_RED);

    sx += gap - 40;

    /* momentum */
    char mom_str[20];
    sprintf(mom_str, "%d", game->player.momentum);
    DrawText("Momentum", sx, 14, 10, COL_MUTED);
    DrawText(mom_str, sx, 26, 13, COL_BLUE);

    sx += gap - 40;

    /* discipline score */
    char disc_str[20];
    sprintf(disc_str, "%d%%", game->player.streak * 14);
    DrawText("Discipline", sx, 14, 10, COL_MUTED);
    DrawText(disc_str, sx, 26, 13, COL_GREEN);

    /* nav */
    DrawText(
        "[0] Dashboard  [1] Skills  [2] Quetes  [3] Daily Core  [4] Objectifs  [ESC] Quitter",
        SW - 660, 22, 10, COL_MUTED
    );
}

/* -----------------------------------------------
   PANEL PROFIL + SCORE DE VIE
----------------------------------------------- */

static void draw_profile_panel(
    GameState *game, int x, int y, int w, int h
)
{
    draw_panel(x, y, w, h);
    draw_label("PROFIL JOUEUR", x + 8, y + 8);

    /* nom */
    DrawText("Moussa Kaba", x + 8, y + 24, 13, COL_TEXT);

    /* profil type */
    DrawText("Dominance systemes", x + 8, y + 40, 10, COL_MUTED);

    /* score de vie — jauge circulaire simulée */
    int cx = x + w - 36;
    int cy = y + 36;
    int r  = 24;

    DrawCircleLines(cx, cy, r, COL_BORDER);

    /* arc rempli simulé avec segments */
    int score = 21;
    float ratio = score / 100.0f;
    int segs = (int)(ratio * 36);
    for (int i = 0; i < segs; i++)
    {
        float angle = (i * 10.0f - 90.0f) * DEG2RAD;
        float nx = cx + (r - 3) * cosf(angle);
        float ny = cy + (r - 3) * sinf(angle);
        DrawCircle((int)nx, (int)ny, 2, COL_GREEN);
    }

    char score_str[8];
    sprintf(score_str, "%d", score);
    int tw = MeasureText(score_str, 12);
    DrawText(score_str, cx - tw/2, cy - 7, 12, COL_GREEN);
    DrawText("vie", cx - 6, cy + 6, 9, COL_MUTED);

    /* stats profil */
    int py = y + 62;
    DrawText("Skill dominant", x + 8, py, 10, COL_MUTED);
    DrawText("maths", x + w - 50, py, 10, COL_TEXT);

    py += 16;
    DrawText("Regularite", x + 8, py, 10, COL_MUTED);
    draw_badge("Faible", x + w - 46, py - 2,
        (Color){60,42,10,255}, COL_AMBER);

    py += 16;
    DrawText("Stagnation", x + 8, py, 10, COL_MUTED);
    draw_badge("OK", x + w - 30, py - 2,
        (Color){10,40,20,255}, COL_GREEN);
}

/* -----------------------------------------------
   PANEL SKILLS
----------------------------------------------- */

static void draw_skills_panel(
    GameState *game, int x, int y, int w, int h
)
{
    draw_panel(x, y, w, h);
    draw_label("SKILLS", x + 8, y + 8);

    Color skill_colors[] = {
        COL_BLUE, COL_BLUE, COL_BLUE, COL_BLUE,
        COL_GREEN, COL_GREEN,
        COL_PURPLE, COL_PURPLE,
        COL_AMBER, COL_AMBER
    };

    int sy = y + 22;
    for (int i = 0; i < game->skill_count && i < 10; i++)
    {
        char name[50];
        strncpy(name, game->skills[i].name, 49);
        if (strlen(name) > 14)
        {
            name[13] = '.';
            name[14] = '\0';
        }

        DrawText(name, x + 8, sy, 10, COL_TEXT);

		int done = 0;
		for (int j = 0; j < game->skills[i].milestone_count; j++)
			if (game->skills[i].milestones[j].checked)
				done++;

		float ratio = (game->skills[i].milestone_count > 0)
			? (float)done / game->skills[i].milestone_count
			: 0.0f;

		Color c = skill_colors[i % 10];
		draw_bar(x + 8, sy + 13, w - 40, 4, ratio, c);

		sy += 34;
        if (sy > y + h - 20) break;
    }
}

/* -----------------------------------------------
   PANEL ENGAGEMENTS + RECOMMANDATIONS
----------------------------------------------- */

static void draw_quests_panel(
    GameState *game, int x, int y, int w, int h
)
{
    draw_panel(x, y, w, h);
    draw_label("ENGAGEMENTS DU JOUR", x + 8, y + 8);

    int qy = y + 22;
    int shown = 0;

    for (int i = 0; i < game->quest_count; i++)
    {
        if (game->quests[i].type != QUEST_DAILY) continue;
        if (shown >= 5) break;

        /* on considère COMPLETED = fait */
        int done = (game->quests[i].status == QUEST_COMPLETED);

        Color col = done ? COL_GREEN : COL_RED;
        const char *icon = done ? "OK" : "!!";

        DrawText(icon, x + 8, qy, 10, col);

        char title[40];
        strncpy(title, game->quests[i].title, 39);
        if (strlen(title) > 22)
        {
            title[21] = '.';
            title[22] = '\0';
        }
        DrawText(title, x + 28, qy, 10, COL_TEXT);

        qy += 16;
        shown++;
    }

    if (shown == 0)
        DrawText("Aucune quete daily", x + 8, qy, 10, COL_MUTED);
}

static void draw_reco_panel(
    GameState *game, int x, int y, int w, int h
)
{
    draw_panel(x, y, w, h);
    draw_label("RECOMMANDATIONS", x + 8, y + 8);

    int ry = y + 22;
    int shown = 0;

    for (int i = 0; i < game->quest_count && shown < 3; i++)
    {
        if (game->quests[i].status != QUEST_AVAILABLE) continue;

        char title[30];
        strncpy(title, game->quests[i].title, 29);
        if (strlen(title) > 20)
        {
            title[19] = '.';
            title[20] = '\0';
        }

        DrawRectangle(x + 8, ry - 2, w - 16, 18, COL_DARK2);
        DrawText(title, x + 12, ry, 10, COL_TEXT);

        ry += 22;
        shown++;
    }

    if (shown == 0)
        DrawText("Aucune recommandation", x + 8, ry, 10, COL_MUTED);
}

/* -----------------------------------------------
   PANEL ALERTES
----------------------------------------------- */

static void draw_alerts_panel(
    GameState *game, int x, int y, int w, int h
)
{
    draw_panel(x, y, w, h);
    draw_label("ALERTES SYSTEME", x + 8, y + 8);

    int ay = y + 22;

    if (game->player.streak == 0)
    {
        DrawText("! Streak perdu", x + 8, ay, 10, COL_RED);
        ay += 14;
    }

    if (game->player.fatigue >= 60)
    {
        char buf[40];
        sprintf(buf, "! Fatigue elevee (%d)", game->player.fatigue);
        DrawText(buf, x + 8, ay, 10, COL_RED);
        ay += 14;
    }

    if (game->daily_core.daily_score < 50
        && game->daily_core.count > 0)
    {
        DrawText("! Fondations faibles", x + 8, ay, 10, COL_AMBER);
        ay += 14;
    }

    if (game->player.streak > 0 && game->player.streak < 3)
    {
        DrawText("! Streak fragile", x + 8, ay, 10, COL_AMBER);
        ay += 14;
    }


    if (ay == y + 22)
        DrawText("Aucune alerte", x + 8, ay, 10, COL_GREEN);
}

/* -----------------------------------------------
   PANEL HISTORIQUE XP
----------------------------------------------- */



/* -----------------------------------------------
   PANEL OBJECTIFS LONG TERME
----------------------------------------------- */

static void draw_ltg_panel(
    GameState *game, int x, int y, int w, int h
)
{
    draw_panel(x, y, w, h);
    draw_label("OBJECTIFS LONG TERME", x + 8, y + 8);

    int ly = y + 22;

    for (int i = 0; i < game->long_term_goal_count; i++)
    {
        LongTermGoal *ltg = &game->long_term_goals[i];

        char title[30];
        strncpy(title, ltg->title, 29);
        if (strlen(title) > 18)
        {
            title[17] = '.';
            title[18] = '\0';
        }
        DrawText(title, x + 8, ly, 10, COL_TEXT);

        /* statut */
        Color sc = COL_MUTED;
        const char *sl = "?";
        switch (ltg->status)
        {
            case LTG_EN_AVANCE:
                sc = COL_GREEN; sl = "Avance"; break;
            case LTG_DANS_LES_TEMPS:
                sc = COL_BLUE;  sl = "OK";     break;
            case LTG_EN_RETARD:
                sc = COL_RED;   sl = "Retard"; break;
            case LTG_COMPLETE:
                sc = COL_GREEN; sl = "Done";   break;
            default:
                sc = COL_MUTED; sl = "?";      break;
        }

        DrawText(sl, x + w - MeasureText(sl, 10) - 8, ly, 10, sc);

        /* progression sous-objectifs */
		int checked = 0;
		for (int j = 0; j < ltg->sub_count; j++)
			if (ltg->sub_objectives[j].checked)
				checked++;

		float ratio = (ltg->sub_count > 0)
			? (float)checked / ltg->sub_count
			: 0.0f;

		draw_bar(x + 8, ly + 13, w - 16, 4, ratio, sc);

		char prog_str[20];
		sprintf(prog_str, "%d / %d", checked, ltg->sub_count);
		DrawText(prog_str, x + 8, ly + 20, 9, COL_MUTED);

		ly += 38;
        if (ly > y + h - 20) break;
    }

    if (game->long_term_goal_count == 0)
        DrawText("Aucun objectif", x + 8, ly, 10, COL_MUTED);
}

/* -----------------------------------------------
   PANEL DAILY CORE
----------------------------------------------- */

static void draw_daily_core_panel(
    GameState *game, int x, int y, int w, int h
)
{
    draw_panel(x, y, w, h);

    int score = game->daily_core.daily_score;
    char title_str[30];
    sprintf(title_str, "DAILY CORE - %d/100", score);
    draw_label(title_str, x + 8, y + 8);

    /* barre score */
    float ratio = score / 100.0f;
    Color bar_col = (score >= 80) ? COL_GREEN
                  : (score >= 50) ? COL_AMBER
                  : COL_RED;

    draw_bar(x + 8, y + 22, w - 60, 8, ratio, bar_col);

    if (game->daily_core.day_validated)
        draw_badge("VALIDEE", x + w - 56, y + 20,
            (Color){10,40,20,255}, COL_GREEN);

    /* fondations */
    int fy = y + 38;
    for (int i = 0; i < game->daily_core.count; i++)
    {
        Foundation *f = &game->daily_core.foundations[i];

        Color dot = (f->status == FOUNDATION_DONE)
            ? COL_GREEN : COL_BORDER;

        DrawCircle(x + 14, fy + 4, 4, dot);

        char fname[25];
        strncpy(fname, f->title, 24);
        if (strlen(fname) > 16)
        {
            fname[15] = '.';
            fname[16] = '\0';
        }
        DrawText(fname, x + 24, fy, 10, COL_TEXT);

        fy += 15;
        if (fy > y + h - 10) break;
    }

    if (game->daily_core.count == 0)
        DrawText("Aucune fondation", x + 24, fy, 10, COL_MUTED);
}

/* -----------------------------------------------
   ECRANS
----------------------------------------------- */

static void draw_screen_skills(GameState *game)
{
    draw_panel(8, 60, SW - 16, SH - 68);
    draw_label("SKILLS", 20, 72);

    int col1_x = 20;
    int col2_x = SW / 2 + 10;
    int sy = 90;
    int col = 0;

    for (int i = 0; i < game->skill_count; i++)
    {
        int x = (col == 0) ? col1_x : col2_x;
        int w = SW / 2 - 30;

        char header[60];
sprintf(header, "%s", game->skills[i].name);
DrawText(header, x, sy, 13, COL_TEXT);

int done = 0;
for (int j = 0; j < game->skills[i].milestone_count; j++)
    if (game->skills[i].milestones[j].checked)
        done++;

float ratio = (game->skills[i].milestone_count > 0)
    ? (float)done / game->skills[i].milestone_count
    : 0.0f;

Color bar_col = COL_BLUE;
if (game->skills[i].category == CATEGORY_PERSO)
    bar_col = COL_GREEN;
else if (game->skills[i].category == CATEGORY_HUMAIN)
    bar_col = COL_AMBER;
else if (game->skills[i].category == CATEGORY_PROJET)
    bar_col = COL_PURPLE;

draw_bar(x, sy + 18, w, 8, ratio, bar_col);

char milestone_str[40];
sprintf(milestone_str, "%d / %d jalons",
    done, game->skills[i].milestone_count);
DrawText(milestone_str, x, sy + 30, 10, COL_MUTED);

const char *cat = category_to_string(game->skills[i].category);
DrawText(cat, x + w - MeasureText(cat, 10) - 4, sy, 10, COL_MUTED);

        col = 1 - col;
        if (col == 0) sy += 55;
        if (sy > SH - 60) break;
    }
}


static void draw_screen_quests(GameState *game)
{
    draw_panel(8, 60, SW - 16, SH - 68);
    draw_label("QUETES", 20, 72);

    int sy = 90;

    for (int i = 0; i < game->quest_count; i++)
    {
        Color sc = (game->quests[i].status == QUEST_COMPLETED)
            ? COL_GREEN : COL_BLUE;
        const char *status_str =
            quest_status_to_string(game->quests[i].status);

        DrawText(game->quests[i].title, 20, sy, 12, COL_TEXT);
        DrawText(status_str, SW - 120, sy, 11, sc);
        DrawText(quest_type_to_string(game->quests[i].type),
            SW - 200, sy, 10, COL_MUTED);

        DrawLine(20, sy + 18, SW - 20, sy + 18, COL_BORDER);
        sy += 28;
        if (sy > SH - 60) break;
    }

    if (game->quest_count == 0)
        DrawText("Aucune quete.", 20, 90, 13, COL_MUTED);
}

static void draw_screen_daily_core(GameState *game)
{
    draw_panel(8, 60, SW - 16, SH - 68);

    int score = game->daily_core.daily_score;
    char title_str[40];
    sprintf(title_str, "DAILY CORE - %d / 100", score);
    draw_label(title_str, 20, 72);

    /* barre score globale */
    Color bar_col = (score >= 80) ? COL_GREEN
                  : (score >= 50) ? COL_AMBER
                  : COL_RED;

    draw_bar(20, 88, SW - 40, 12, score / 100.0f, bar_col);

    if (game->daily_core.day_validated)
        DrawText("JOURNEE VALIDEE", SW - 200, 88, 12, COL_GREEN);
    else if (score >= 50)
        DrawText("Journee correcte", SW - 200, 88, 12, COL_AMBER);
    else
        DrawText("Journee faible", SW - 200, 88, 12, COL_RED);

    /* fondations en deux colonnes */
    int col1_x = 20;
    int col2_x = SW / 2 + 10;
    int sy = 115;
    int col = 0;

    int total_weight = 0;
    int done_weight  = 0;

    for (int i = 0; i < game->daily_core.count; i++)
    {
        total_weight += game->daily_core.foundations[i].weight;
        if (game->daily_core.foundations[i].status == FOUNDATION_DONE)
            done_weight += game->daily_core.foundations[i].weight;
    }

    for (int i = 0; i < game->daily_core.count; i++)
    {
        Foundation *f = &game->daily_core.foundations[i];
        int x = (col == 0) ? col1_x : col2_x;
        int w = SW / 2 - 30;

        /* dot statut */
        Color dot = (f->status == FOUNDATION_DONE)
            ? COL_GREEN : COL_BORDER;
        DrawCircle(x + 8, sy + 8, 6, dot);

        /* titre */
        char fname[60];
        strncpy(fname, f->title, 59);
        DrawText(fname, x + 22, sy, 12, COL_TEXT);

        /* type + poids */
        char info[30];
        sprintf(info, "[%s] poids:%d",
            foundation_type_to_string(f->type),
            f->weight
        );
        DrawText(info, x + 22, sy + 16, 10, COL_MUTED);

        /* barre contribution */
        float contrib = (total_weight > 0)
            ? (float)f->weight / total_weight
            : 0.0f;

        Color contrib_col = (f->status == FOUNDATION_DONE)
            ? COL_GREEN : COL_BORDER;

        draw_bar(x + 22, sy + 30, w - 22, 4, contrib, contrib_col);

        DrawLine(x, sy + 40, x + w, sy + 40, COL_BORDER);

        col = 1 - col;
        if (col == 0) sy += 50;
        if (sy > SH - 60) break;
    }

    if (game->daily_core.count == 0)
        DrawText("Aucune fondation definie.", 20, 115, 13, COL_MUTED);
}

static void draw_screen_ltg(GameState *game)
{
    draw_panel(8, 60, SW - 16, SH - 68);
    draw_label("OBJECTIFS LONG TERME", 20, 72);

    if (game->long_term_goal_count == 0)
    {
        DrawText("Aucun objectif long terme.", 20, 100, 13, COL_MUTED);
        return;
    }

    int sy = 95;

    for (int i = 0; i < game->long_term_goal_count; i++)
    {
        LongTermGoal *ltg = &game->long_term_goals[i];

        /* statut couleur */
		Color sc = COL_MUTED;
		const char *sl = "?";

		switch (ltg->status)
		{
			case LTG_EN_AVANCE:
				sc = COL_GREEN; sl = "EN AVANCE"; break;
			case LTG_DANS_LES_TEMPS:
				sc = COL_BLUE;  sl = "DANS LES TEMPS"; break;
			case LTG_EN_RETARD:
				sc = COL_RED;   sl = "EN RETARD"; break;
			case LTG_COMPLETE:
				sc = COL_GREEN; sl = "COMPLETE"; break;
			default:
				sc = COL_MUTED; sl = "INCONNU"; break;
		}

		/* titre + statut */
		DrawText(ltg->title, 20, sy, 15, COL_TEXT);
		DrawText(sl, SW - MeasureText(sl, 12) - 20, sy, 12, sc);

		sy += 22;

		/* deadline */
		char info[60];
		sprintf(info, "Echeance : %s", ltg->deadline);
		DrawText(info, 20, sy, 11, COL_MUTED);

		sy += 18;

		/* progression sous-objectifs */
		int checked = 0;
		for (int j = 0; j < ltg->sub_count; j++)
			if (ltg->sub_objectives[j].checked)
				checked++;

		float ratio = (ltg->sub_count > 0)
			? (float)checked / ltg->sub_count
			: 0.0f;
		if (ratio > 1.0f) ratio = 1.0f;

		draw_bar(20, sy, SW - 40, 10, ratio, sc);

		char prog[30];
		sprintf(prog, "%d / %d sous-objectifs", checked, ltg->sub_count);
		DrawText(prog, 24, sy + 1, 9, (Color){13, 13, 13, 255});

		sy += 20;

		DrawLine(20, sy + 6, SW - 20, sy + 6, COL_BORDER);

		sy += 20;

        if (sy > SH - 60) break;
    }
}

static void draw_dashboard(GameState *game, sqlite3 *db)
{
    int lx = 8,   ly = 60;
    int lw = 210, lh = SH - 68;

    int cx = 226,  cy = 60;
    int cw = 610;

    int rx = 844,  ry = 60;
    int rw = SW - rx - 8;

    /* colonne gauche */
    draw_profile_panel(game, lx, ly, lw, 110);
    draw_skills_panel(game, lx, ly + 118, lw, lh - 118);

    /* colonne centre */
    draw_quests_panel(game, cx, cy, cw, 110);
    draw_reco_panel(game, cx, cy + 118, cw/2 - 4, 120);
    draw_alerts_panel(game, cx + cw/2 + 4, cy + 118, cw/2 - 4, 120);
	/* panel disponible pour future fonctionnalité */
	draw_panel(cx, cy + 246, cw, lh - 246);
	draw_label("ACTIVITE RECENTE", cx + 8, cy + 254);
    /* colonne droite */
    draw_ltg_panel(game, rx, ry, rw, 160);
    draw_daily_core_panel(game, rx, ry + 168, rw, lh - 168);
}

/* -----------------------------------------------
   BOUCLE PRINCIPALE
----------------------------------------------- */

void init_window(void)
{
    InitWindow(SW, SH, "LevelUp");
    SetTargetFPS(30);
	font_main = LoadFontEx(
		"assets/font.ttf",
		16,
		NULL,
		512
	);
	SetTextureFilter(GetFontDefault().texture, TEXTURE_FILTER_POINT);
}

void run_window(GameState *game, sqlite3 *db)
{
    /* db non accessible ici — on passe NULL */
    /* pour l'historique XP on aura besoin de db */
    /* solution : stocker db dans GameState ou passer en param */
    static int current_screen = 0;

	while (!WindowShouldClose())
	{
		if (IsKeyPressed(KEY_ESCAPE)) break;
		if (IsKeyPressed(KEY_ZERO))  current_screen = 0;
		if (IsKeyPressed(KEY_ONE))   current_screen = 1;
		if (IsKeyPressed(KEY_TWO))   current_screen = 2;
		if (IsKeyPressed(KEY_THREE)) current_screen = 3;
		if (IsKeyPressed(KEY_FOUR))  current_screen = 4;
		if (IsKeyPressed(KEY_FIVE)) current_screen = 5;

		BeginDrawing();
		ClearBackground(COL_BG);

		draw_header(game);

		switch (current_screen)
		{
			case 0: draw_dashboard(game, db); break;
			case 1: draw_screen_skills(game); break;
			case 2: draw_screen_quests(game); break;
			case 3: draw_screen_daily_core(game); break;
			case 4: draw_screen_ltg(game); break;
			case 5: break;		
		}

		EndDrawing();
	}
}

void close_window(void)
{
    CloseWindow();
}

void draw_main_screen(GameState *game)  {}
void draw_skills_screen(GameState *game) {}
void draw_quests_screen(GameState *game) {}
void handle_input(GameState *game)       {}