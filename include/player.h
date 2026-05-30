#ifndef PLAYER_H
#define PLAYER_H
#include "deck.h"


typedef struct Player
{
    String name;
    float stack; // players money
    Card cards[2];

} Player;

void print_player(Player *player);





#endif