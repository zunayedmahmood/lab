#include <stdio.h>

int main() {
    // The 'i' variable is a good candidate for the 'register' storage class
    // because it will be accessed many times in the loop.
    register int i;
    printf("A fast-counting loop:\n");
    for (i = 0; i < 5; i++) {
        printf("%d\n", i);
    }
    // Note: You cannot get the memory address of a register variable
    // because it might not be in memory! The line below would cause an error.
    // printf("Address of i: %p\n", &i);
    return 0;
}
