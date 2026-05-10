#include <stdio.h>

int main() {
    int userAge;
    // First, use printf to prompt the user
    printf("Please enter your age: ");
    // Use scanf to read the integer the user types.
    // We MUST use &userAge to tell scanf where to store the value.
    scanf("%d", &userAge);
    printf("You are %d years old. Thank you!\n", userAge);
    return 0;
}
