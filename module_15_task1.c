#include <stdio.h>

void showValues() {
    int autoVar = 1;
    static int staticVar = 1;
    printf("autoVar: %d, staticVar: %d\n", autoVar, staticVar);
    autoVar++;
    staticVar++;
}

int main() {
    showValues();
    showValues();
    showValues();
    return 0;
}
