// File: main.c
#include <stdio.h>
#include "module_13_header.h"

int main() {
    printf("The shared variable from another file is: %d\n", sharedVariable);
    // We can also change the value of the variable here
    sharedVariable = 100;
    printf("The new value is: %d\n", sharedVariable);
    return 0;
}
