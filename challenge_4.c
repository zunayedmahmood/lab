#include <stdio.h>

int main()
{
    int hour, minute, second;
    int totalSeconds;

    scanf("%d:%d:%d", &hour, &minute, &second);

    totalSeconds = (hour * 3600) + (minute * 60) + second;

    printf("Total Seconds = %d\n", totalSeconds);

    return 0;
}