#include <stdio.h>

int main() {
    int month, day, year;
    printf("Please enter a date in the format MM/DD/YYYY: ");
    // The scanf format string tells it to read an integer, then ignore a slash,
    // then read another integer, ignore another slash, and finally read a third integer.
    scanf("%d/%d/%d", &month, &day, &year);
    printf("The date you entered is: Month=%d, Day=%d, Year=%d\n", month, day, year);
    return 0;
}
