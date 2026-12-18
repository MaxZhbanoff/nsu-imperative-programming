#include <stdio.h>
#include <assert.h>

#include "events.h"

static void test_inclusive_interval()
{
    static EventLog log;
    assert(record_event(&log, 1, 1000) == 1);
    assert(record_event(&log, 1001, 1000) == 2);
    assert(record_event(&log, 1002, 1000) == 2);
}

static void test_repeated_times_and_gap()
{
    static EventLog log;
    assert(record_event(&log, 100, 10) == 1);
    assert(record_event(&log, 100, 10) == 2);
    assert(record_event(&log, 100, 10) == 3);
    assert(record_event(&log, 111, 10) == 1);
}

int main()
{
    test_inclusive_interval();
    test_repeated_times_and_gap();

    printf("All tests passed successfully\n");
}
