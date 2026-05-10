#include <stdio.h>

void myFunction() {
    // 'x' is an automatic variable. It is created here.
    int x = 10;
    printf("Inside myFunction, x is: %d\n", x);
} // 'x' is destroyed here

int main() {
    printf("Calling myFunction...\n");
    myFunction();
    // The variable 'x' is no longer in scope here. The line below would cause an error.
    // printf("In main, x is: %d\n", x);
    int a = 5; // 'a' is also an automatic variable, even though we didn't type 'auto'
    printf("In main, a is: %d\n", a);
    return 0;
}
