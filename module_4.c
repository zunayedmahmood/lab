#include <stdio.h>

// Using #define to create a constant
#define MAX_PLAYERS 4

int main() {
    // Using the const keyword to create a constant
    const double TAX_RATE = 0.085;
    printf("The maximum number of players allowed is: %d\n", MAX_PLAYERS);
    double itemPrice = 50.00;
    double finalPrice = itemPrice + (itemPrice * TAX_RATE);
    printf("Item price: $%.2f\n", itemPrice);
    printf("Final price with tax: $%.2f\n", finalPrice);
    // If you try to uncomment the line below,
    // the compiler will give you an error!
    // MAX_PLAYERS = 5;
    return 0;
}
