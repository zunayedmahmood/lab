#include <stdio.h>

int main() {
    // Declare and initialize some variables
    char firstInitial = 'J';
    int age = 17;
    double gpa = 3.95;
    printf("Student Information:\n");
    printf("\tInitial: %c\n", firstInitial);
    printf("\tAge: %d years old\n", age);
    printf("\tGPA: %.2f\n", gpa);
    // We can also combine everything into one line for a sentence
    printf("A student with initial %c, who is %d years old, has a GPA of %.2f.\n", firstInitial, age, gpa);
    return 0;
}
