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


void initializeHand(Hand *hand){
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

        initializeHand(&player[j].hand[0]);
        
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

/* This function needs to be able to deal cards any time it's called, the deck index is going to tell the function
 * where it currently is in the deck. It also helps to let the function know if the deck has been exhausted.
 * So it has to check the deck index, return false if it's 52. 
 * Then it has to put a card into the hand passed to it.*/
 
bool dealCard(Hand *hand, const Card deck[], int *deckIndex){

    if(hand -> cardCount < 11 && *deckIndex < 52){
    hand -> cards[hand -> cardCount] =  deck[*deckIndex];
    (*deckIndex)++;
    hand -> cardCount++;
    return true;
    } else return false;
}

// How it'll be called: dealInitialCards(player, playerNumber, &dealer, deck, &deckIndex)
// So a player will be passed in, the playerNumber, ALSO the dealer hand, then we get the deck and the deck index.
void dealInitialCards(Player player[], const int playerNumber, Hand *dealer, const Card deck[], int *deckIndex){
    
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < playerNumber; j++){
            dealCard(&player[j].hand[0], deck, deckIndex);
        }
                dealCard(dealer, deck, deckIndex);
        
    }
}

void printHand(const Hand *hand, bool hideSecondCard){

for(int i = 0; i < hand->cardCount; i++){
    if(hideSecondCard == true && i  == 1){
        printf("Card %d is hidden\n", i + 1);
        
    } else
        printf("Card %d: %s of %s\n", i+1, rankNames[hand->cards[i].rank], suitNames[hand->cards[i].suit]);
        
    }
}

// Main Game State.
void playGame(int playerNumber){
     // 1. Session initialization
    Card deck[52]; // Initialize the deck of 52 cards.
    Player player[playerNumber];
    Hand dealer;
    int deckIndex = 0;
    bool hideSecondCard = true;
    bool playing = true;
    bool  gameover = false;
    initializeDeck(deck);
    shuffleDeck(deck);
    initializeHand(&dealer);
    initializePlayers(player, playerNumber);
    dealInitialCards(player, playerNumber, &dealer, deck, &deckIndex);

    // 2. Round loop
    while(playing == true && gameover == false){
        // Reset hands: Reset all players hands
        // Collect bets
        // Deal initial cards
        // Display table
        // Check for blackjack
        // Process player turns
        // Process dealer turn
        // Determine winners
        // Update statistics and chips
    }

    // 3. Display final results

}