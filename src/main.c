#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "deck.h"
#include "player.h"
#include "table.h"
#include "game.h"
// greeted with main menu
// local game | new multiplayer game | Quit
// local game -> local menu| Solo play - auto join table and you can add bots| should have a back button
// once bots are added, there should be a start game button | Need at least one bot

//
int main()
{

    srand((unsigned int)time(NULL));

    GameState game;
    Action new_game;
    new_game.type = ACTION_NEW_GAME;
    game_handle_action(&game, new_game);
    print_deck(game.table.deck);

    // Player alexis;
    // alexis.name = "Alexis";
    // alexis.stack = 1000.00;
    // alexis.cards[0] = draw(&deck);
    // alexis.cards[1] = draw(&deck);

    // print_player(&alexis);

    return 0;
}