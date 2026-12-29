#ifndef GAME_H
#define GAME_H
#include "../Cards/cards.h"
#include <stdbool.h>

typedef enum {
    ACTIVE = 1,
    STANDING,
    BUSTED,
    BLACKJACK,
    DOUBLEDDOWN,
    SURRENDERED,
} Status;

typedef struct{
    Card cards[11];
    int cardCount;
    int currentBet;
} Hand;

typedef struct{
    char name[20];
    int chips;
    Hand hands[2];
    int activeHands;
    Status status;
    int wins;
    int losses;
    int Pushes;  
} Player;

void playGame(int playerNumber);

#endif // GAME_H