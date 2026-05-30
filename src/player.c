#include <stdio.h>
#include <stdlib.h>
#include "player.h"

void print_player(Player *player)
{
    printf("Player: %s | Stack: %f \nCards:\n", player->name, player->stack);
    print_card(&player->cards[0]);
    print_card(&player->cards[1]);
};
