#include <stdio.h>
#include <stdlib.h>
#include <time.h>

const int DECK_SIZE = 52;

typedef char *String;

typedef enum
{
    HEARTS,
    DIAMONDS,
    SPADES,
    CLUBS,
    SUIT_COUNT,
} Suit;

typedef enum
{
    ACE,
    TWO,
    THREE,
    FOUR,
    FIVE,
    SIX,
    SEVEN,
    EIGHT,
    NINE,
    TEN,
    JACK,
    QUEEN,
    KING,
    RANK_COUNT,
} Rank;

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

typedef struct Card
{
    Rank rank;
    Suit suit;
} Card;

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

typedef struct Deck
{
    Card cards[52];

} Deck;

Deck new_deck()
{
    Deck deck;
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
}
int main()
{
    srand((unsigned int)time(NULL));

    Deck deck = new_deck();
    shuffle(&deck);
    print_deck(deck);

    return 0;
}