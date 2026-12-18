#include "weekday.h"

#include <string.h>

int weekday_number(const char *day)
{
    const char *days[] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};
    for (int i = 0; i < 7; ++i) {
        if (strcmp(day, days[i]) == 0) {
            return i + 1;
        }
    }
    return 0;
}
