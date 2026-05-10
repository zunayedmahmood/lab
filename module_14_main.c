// File: main.c
#include <stdio.h>
#include "module_14_score.h"

int main() {
    printf("Initial score: %d\n", playerScore);
    printf("Incrementing score 3 times...\n");
    incrementScore();
    incrementScore();
    incrementScore();
    printScore();
    // You cannot access 'internalCounter' from here, it's private to score.c.
    // The line below would cause an error.
    // printf("Internal counter in main: %d\n", internalCounter);
    return 0;
}
