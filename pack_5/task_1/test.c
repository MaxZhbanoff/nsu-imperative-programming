#include <stdio.h>
#include <assert.h>

#include "weekday.h"

int main()
{
    assert(weekday_number("Mon") == 1);
    assert(weekday_number("Tue") == 2);
    assert(weekday_number("Wed") == 3);
    assert(weekday_number("Thu") == 4);
    assert(weekday_number("Fri") == 5);
    assert(weekday_number("Sat") == 6);
    assert(weekday_number("Sun") == 7);

    assert(weekday_number("sun") == 0);
    assert(weekday_number("Unk") == 0);
    assert(weekday_number("Sum") == 0);

    printf("All tests passed successfully\n");
}
