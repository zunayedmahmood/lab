#include <stdio.h>

int main() {
    char firstInitial;
    int birthYear;
    float height; // In meters
    printf("Hello! Let's get to know you.\n");
    printf("What is your first initial? ");
    scanf("%c", &firstInitial);
    printf("What year were you born? ");
    scanf("%d", &birthYear);
    printf("How tall are you in meters? ");
    scanf("%f", &height);
    printf("------------------------------------------\n");
    printf("So, your first initial is %c, you were born in %d, and your height is %.2f meters.\n", firstInitial, birthYear, height);
    return 0;
}
