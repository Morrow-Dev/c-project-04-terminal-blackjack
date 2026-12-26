#include "../Game/game.h"
#include "cards.h"
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>


// To populate the deck I'm going to need to use nested for loops.
// I have 52 cards, 1-13 or Ace-King
// And I have 4 suits, so 4 sets of 13 cards.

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

void initializeDeck(Card deck[]){
    // This is our outer loop for suits, then we'll do an inner loop for rank.
    int index = 0;
for (int i = 0; i < 4; i++) {
    // Here's our inner for loop for rank.
    for(int j = 0; j < 13; j++){
        deck[index].suit = i;
        deck[index].rank = j + 1;
        index++;
    }
}
}

void printDeck(Card deck[]){
    for (int i = 0; i < 52; i++){
        printf("%s of %s\n", rankNames[deck[i].rank], suitNames[deck[i].suit]);
    }
}

 void shuffleDeck(Card deck[]){
     
        for (int i = 51; i > 0; i-- ){
            int j = rand() % (i + 1);
            
            Card temp = deck[i];

            deck[i] = deck[j];
            deck[j] = temp;
        }
    }

    
