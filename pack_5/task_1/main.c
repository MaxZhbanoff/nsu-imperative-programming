#include <stdio.h>

#include "weekday.h"

int main()
{
    if (!freopen("input.txt", "r", stdin) ||
        !freopen("output.txt", "w", stdout)) {
        return 1;
    }

    char day[4];
    if (scanf("%3s", day) != 1) {
        return 1;
    }

    int number = weekday_number(day);
    if (number) {
        printf("%d\n", number);
    }
    return 0;
}
