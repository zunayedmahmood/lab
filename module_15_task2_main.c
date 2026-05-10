// File: main.c
#include <stdio.h>

// Declare that globalVar exists elsewhere
extern int globalVar;
void addTwo(); // Function prototype

int main() {
    printf("Initial value: %d\n", globalVar);
    addTwo();
    printf("Value after function call: %d\n", globalVar);
    return 0;
}
