# Compilateur
CC = gcc


# Compilation du projet
all:
	$(CC) \
	src/main.c \
	src/skill.c \
	src/database.c \
	src/sqlite3.c \
	src/window.c \
	src/quest.c \
	src/game.c \
	src/menu.c \
	src/gameplay.c \
	src/menu_handlers.c \
	src/input.c \
	src/player.c \
	src/update.c \
	src/engine.c \
	src/profiling_system.c \
	src/event_system.c \
	src/skill_category.c \
	src/quest_system.c \
	src/life_score.c \
	src/player_state.c \
	src/xp_system.c \
	src/long_term_goal.c \
	src/daily_core.c \
	src/daily_core_system.c \
	src/ltg_system.c \
	src/session.c \
	src/dashboard.c \
	src/time_system.c \
	src/recommendation.c \
	-Iinclude \
	-D_WIN32_WINNT=0x0600 \
	-o levelup \
	-Llib \
	-lraylib \
	-lopengl32 \
	-lgdi32 \
	-lwinmm \
	-lm


# Supprime l'exécutable
clean:
	del levelup.exe