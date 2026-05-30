#include "table.h"

int add_player(Table *table, Player player)
{
    if (table->total_players >= 8)
    {
        return 0;
    }

    table->players[table->total_players] = player;
    table->total_players++;

    return 1;
};
