#include <stdio.h>

int main() {
    // Let's declare some variables with modifiers
    short int smallNumber = 32767; // The maximum value for a short int
    unsigned int population = 4294967295; // The maximum value for an unsigned int
    // Use sizeof() to check their sizes
    printf("Size of a short int: %zu bytes\n", sizeof(short int));
    printf("Size of an unsigned int: %zu bytes\n", sizeof(unsigned int));
    printf("----------------------------------\n");
    // What happens when we add 1 to a number that's at its maximum?
    printf("Initial smallNumber: %d\n", smallNumber);
    smallNumber = smallNumber + 1; // This will cause an overflow
    printf("After adding 1, smallNumber is: %d\n", smallNumber);
    return 0;
}
