#include <stdio.h>

int main() {
    char myCharacter;
    printf("Please type a single character and press Enter: ");
    myCharacter = getchar(); // Read one character
    printf("You typed: ");
    putchar(myCharacter); // Print the same character
    printf("\n"); // Print a new line to make the output clean
    return 0;
}
