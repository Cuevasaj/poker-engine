#include <stdio.h>

typedef char *String;

typedef enum
{
    HEARTS,
    DIAMONDS,
    SPADES,
    CLUBS,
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

int main()
{
    Card card;
    card.rank = ACE;
    card.suit = HEARTS;

    print_card(&card);

    return 0;
}
