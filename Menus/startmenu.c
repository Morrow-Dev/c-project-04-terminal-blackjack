#include <stdio.h>
#include "../Game/game.h"

void startMenu(void){
    int playerNumber;
printf("Welcome to Morrow's Terminal Blackjack.\n");
printf("To begin, select the number of players you'll have in your session.\n");
printf("Current supported: 1, 2, 3, 4, 5.\n");



scanf("%d", &playerNumber);
if (playerNumber >= 1 || playerNumber <= 5){
    playGame(playerNumber);
} else printf("Invalid Input, please try again with a value from 1-5.\n");


    
}