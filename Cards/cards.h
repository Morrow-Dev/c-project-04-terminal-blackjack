#ifndef CARDS_H
#define CARDS_H

typedef enum {
    HEARTS,
    DIAMONDS,
    SPADES,
    CLUBS
} Suit;

typedef enum {
    ACE = 1,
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
    KING
} Rank;

typedef struct {
    Rank rank;
    Suit suit;
} Card;

void initializeDeck(Card deck[]);
void printDeck(Card deck[]);
void shuffleDeck(Card deck[]);

#endif