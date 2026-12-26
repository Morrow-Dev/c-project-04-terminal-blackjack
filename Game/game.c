#include "../Cards/cards.h"
#include <stdio.h>

void playGame(int playerNumber){
    int handNumber = playerNumber;
    Card deck[52]; // Initialize the deck of 52 cards.
    // In order to create the deck, we'll call our deck initialization function.
    initializeDeck(deck);
    printDeck(deck);
    shuffleDeck(deck);
    printDeck(deck);
    printf("There are %d players\n", handNumber);
    
}