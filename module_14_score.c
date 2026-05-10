// File: score.c
#include <stdio.h>
#include "module_14_score.h"

// The variable is defined here, making it public to other files
int playerScore = 0;
// A static variable is private to this file
static int internalCounter = 0;

void incrementScore() {
    playerScore++;
    internalCounter++;
}

void printScore() {
    printf("Current player score: %d\n", playerScore);
    printf("Internal score counter: %d\n", internalCounter);
}
