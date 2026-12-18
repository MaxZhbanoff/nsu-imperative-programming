#include <stdio.h>
#include <assert.h>

#include "weekday.h"

static void test_weekdays()
{
    assert(weekday_number("Mon") == 1);
    assert(weekday_number("Tue") == 2);
    assert(weekday_number("Wed") == 3);
    assert(weekday_number("Thu") == 4);
    assert(weekday_number("Fri") == 5);
}

static void test_weekend()
{
    assert(weekday_number("Sat") == 6);
    assert(weekday_number("Sun") == 7);
}

int main()
{
    test_weekdays();
    test_weekend();

    printf("All tests passed successfully\n");
}
