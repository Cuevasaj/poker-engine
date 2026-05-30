#include <stdio.h>
#include <stdlib.h>
#include "deck.h"
const int DECK_SIZE = 52;

const String rank_names[] = {
    [ACE] = "Ace",
    [TWO] = "2",
    [THREE] = "3",
    [FOUR] = "4",
    [FIVE] = "5",
    [SIX] = "6",
    [SEVEN] = "7",
    [EIGHT] = "8",
    [NINE] = "9",
    [TEN] = "10",
    [JACK] = "Jack",
    [QUEEN] = "Queen",
    [KING] = "King",
};

const String suit_names[] = {
    [HEARTS] = "Hearts",
    [DIAMONDS] = "Diamonds",
    [SPADES] = "Spades",
    [CLUBS] = "Clubs",
};

String get_rank_name(Card *card)
{
    return rank_names[card->rank];
}

String get_suit_name(Card *card)
{
    return suit_names[card->suit];
}

void print_card(Card *card)
{
    printf("%s of %s\n", get_rank_name(card), get_suit_name(card));
};

Deck new_deck()
{
    Deck deck;
    deck.top = DECK_SIZE;

    int i = 0;
    for (int suit = 0; suit < SUIT_COUNT; suit++)
    {

        for (int rank = 0; rank < RANK_COUNT; rank++)
        {

            Card card;
            card.suit = suit;
            card.rank = rank;

            deck.cards[i] = card;
            i++;

            // print_card(&card);
        }
    }
    return deck;
}
// void shuffle func, should just modify the deck,
void shuffle(Deck *deck)
{

    for (int i = DECK_SIZE - 1; i > 0; i--)
    {
        int j = rand() % (i + 1);

        Card temp = deck->cards[i];
        deck->cards[i] = deck->cards[j];

        deck->cards[j] = temp;
    }
}
void print_deck(Deck deck)
{
    for (int i = 0; i < DECK_SIZE; i++)
    {
        print_card(&deck.cards[i]);
    }
};
Card draw(Deck *deck)
{
    deck->top--;
    return deck->cards[deck->top];
};
