#ifndef DECK_H
#define DECK_H

extern const int DECK_SIZE;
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

extern const String rank_names[13];

extern const String suit_names[4];

typedef struct Card
{
    Rank rank;
    Suit suit;
} Card;

typedef struct Deck
{
    Card cards[52];
    int top;

} Deck;

String get_rank_name(Card *card);
Deck new_deck();
String get_suit_name(Card *card);
void print_card(Card *card);
Deck new_deck();
void shuffle(Deck *deck);
void print_deck(Deck deck);
Card draw(Deck *deck);
#endif