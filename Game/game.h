#ifndef GAME_H
#define GAME_H
#include "../Cards/cards.h"
#include <stdbool.h>

typedef enum {
    WILLIAM = 0,
    NATHAN,
    SVETLOV,
    BUCKNER
}Npcs;

typedef enum {
    ACTIVE = 1,
    STANDING,
    BUSTED,
    BLACKJACK,
    DOUBLEDDOWN,
    SURRENDERED,
} Status;

typedef enum {
    BETTING,
    DEALING,
    PLAYER_TURN,
    DEALER_TURN,
    PAYOUT,
    ROUND_END,
    GAME_OVER
}GameState;

typedef struct{
    Card cards[11];
    Status status;
    int cardCount;
    int currentBet;
} Hand;

typedef struct{
    char name[20];
    int chips;
    Hand hand[2];
    int activeHands;
    int wins;
    int losses;
    int pushes;  
} Player;


void playGame(int playerNumber);
void initializePlayers(Player player[], int playerNumber);
void printPlayers(const Player player[], int playerNumber);
void dealInitialCards(Player player[], const int playerNumber, Hand *dealer, const Card deck[], int *deckIndex);
void printHand(const Hand *hand, bool hideSecondCard);

//Print's entire table's status.
/* Print's dealer cards,
 * Player Name
 * Player chips and bet
 * Player cards
 * and total for all players.*/
 
void printTable(const Player player[], playerNumber);

#endif // GAME_H