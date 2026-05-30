#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "deck.h"
#include "player.h"
#include "table.h"

int main()
{
    srand((unsigned int)time(NULL));

    Deck deck = new_deck();
    shuffle(&deck);
    // print_deck(deck);
    Card current_card = draw(&deck);
    print_card(&current_card);
    current_card = draw(&deck);
    print_card(&current_card);
    current_card = draw(&deck);
    print_card(&current_card);
    current_card = draw(&deck);
    print_card(&current_card);
    current_card = draw(&deck);
    print_card(&current_card);
    current_card = draw(&deck);
    print_card(&current_card);

    Player alexis;
    alexis.name = "Alexis";
    alexis.stack = 1000.00;
    alexis.cards[0] = draw(&deck);
    alexis.cards[1] = draw(&deck);

    print_player(&alexis);
    return 0;
}