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

static const char *const suitNames[] = {
    [HEARTS] = "Hearts",
    [DIAMONDS] = "Diamonds",
    [SPADES] = "Spades",
    [CLUBS] = "Clubs"
};

static const char *const rankNames[] = {
    [ACE] = "Ace",
    [TWO] = "Two",
    [THREE] = "Three",
    [FOUR] = "Four",
    [FIVE] = "Five",
    [SIX]= "Six",
    [SEVEN] = "Seven",
    [EIGHT] = "Eight",
    [NINE] = "Nine",
    [TEN] = "Ten",
    [JACK] = "Jack",
    [QUEEN] = "Queen",
    [KING] = "King"
};

void initializeDeck(Card deck[]);
void printDeck(Card deck[]);
void shuffleDeck(Card deck[]);

#endif