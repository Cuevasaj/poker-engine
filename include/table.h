#ifndef TABLE_H
#define TABLE_H
#include "deck.h"
#include "player.h"

typedef struct Table
{
    float pot;
    Card cards[5];
    Player players[8];
    int dealer_index;
    int turn_index;
    int total_players;
    Deck deck;
} Table;

int add_player(Table *table, Player player);
#endif
