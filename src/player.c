#include <stdio.h>
#include "player.h"

void init_player(Player* player)
{
    player->level = 1;

    player->current_xp = 0;

	player->total_xp = 0;

    player->completed_quests = 0;

    player->streak = 0;
    
   player->fatigue = 0;
	player->momentum = 0;
}


void add_player_xp(
    Player *player,
    int amount
)
{
    player->current_xp += amount;

	player->total_xp += amount;

    while (
		player->current_xp >=
		get_player_xp_needed(player->level)
		&&
		player->level < PLAYER_MAX_LEVEL
	)
    {
        player->current_xp -=
            get_player_xp_needed(player->level);

        player->level++;

        printf(
            "\nPLAYER LEVEL UP ! Niveau %d\n",
            player->level
        );
    }
}

int get_player_xp_needed(
    int level
)
{
    return level * PLAYER_XP_SCALE;
}

void print_player(
    Player player
)
{
    printf("\n===== PLAYER =====\n");

    printf("Level : %d\n", player.level);

    printf(
        "XP : %d / %d\n",
        player.current_xp,
        get_player_xp_needed(player.level)
    );
    
    printf(
		"Total XP : %d\n",
		player.total_xp
	);

    printf(
        "Completed quests : %d\n",
        player.completed_quests
    );

    printf(
        "Streak : %d\n",
        player.streak
    );
}

void increment_completed_quests(
    Player *player
)
{
    player->completed_quests++;
}
