#ifndef PLAYER_H
#define PLAYER_H

#define PLAYER_XP_SCALE 100
#define PLAYER_MAX_LEVEL 100

typedef struct
{
    int level;

    int current_xp;

	int total_xp;

    int completed_quests;

    int streak;
    
    int fatigue;
    
    int momentum;

} Player;

void init_player(Player* player);

void add_player_xp(
    Player *player,
    int amount
);

int get_player_xp_needed(
    int level
);

void print_player(
    Player player
);

void increment_completed_quests(
    Player *player
);

#endif
