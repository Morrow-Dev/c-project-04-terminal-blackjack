#include "../Cards/cards.h"
#include "game.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>



static const char *const npcName[] = {
    [WILLIAM] = "William",
    [NATHAN] = "Nathan",
    [SVETLOV] = "Svetlov",
    [BUCKNER] = "Buckner"
};


void initializeHands(Hand *hand){
    hand -> cardCount = 0;
    hand -> currentBet = 0;
    hand -> status = ACTIVE;
    
}
// Initalize all the players.
void initializePlayers(Player player[], int playerNumber){
    // Step 1: Initialize player character.
    printf("Please enter your name: ");
    scanf("%19s", player[0].name);
    
    // Step 2: Initialize each NPC minus the player, based on how many NPC's people want to play.
    for(int i = playerNumber-1 ; i > 0; i--){
        strcpy(player[i].name, npcName[i-1]);
    }

    // Step 3: Initalize data for each character.
    for(int j = playerNumber-1; j >= 0; j--){
        player[j].chips = 1000;
        player[j].activeHands = 1;
        player[j].wins = 0;
        player[j].losses = 0;
        player[j].pushes = 0;

        initializeHands(&player[j].hand[0]);
        
    }
    
}


//Running tab to print players.
void printPlayers(const Player player[], const int playerNumber){
    printf("==========================================================\n");
    printf("PLAYER                 CHIPS     WINS   LOSSES  PUSHES\n");
    printf("----------------------------------------------------------\n");
    for(int i = 0; i < playerNumber; i++){
        printf("%-20s %7d %6d %7d %7d\n", player[i].name, player[i].chips, player[i].wins, player[i].losses,player[i].pushes);
    }
    
}


// Main Game State.
void playGame(int playerNumber){
    Card deck[52]; // Initialize the deck of 52 cards.
    Player player[playerNumber];
    Player dealer;
    
    // In order to create the deck, we'll call our deck initialization function.
    initializeDeck(deck);
    shuffleDeck(deck);
    printf("There are %d players\n", playerNumber);
    initializePlayers(player, playerNumber);
    printPlayers(player, playerNumber);

    //Printing all possible characters just to make sure everything works.

    
    
    
}