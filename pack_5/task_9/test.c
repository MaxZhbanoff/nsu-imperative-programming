#include <stdio.h>
#include <assert.h>

#include "josephus.h"

static void test_example()
{
    int order[10];
    const int expected[] = {3, 6, 9, 2, 7, 1, 8, 5, 10, 4};
    elimination_order(10, 3, order);
    for (int i = 0; i < 10; ++i) {
        assert(order[i] == expected[i]);
    }
}

static void test_smallest_circle()
{
    int order[3];
    elimination_order(3, 2, order);
    assert(order[0] == 2 && order[1] == 1 && order[2] == 3);
}

int main()
{
    test_example();
    test_smallest_circle();

    printf("All tests passed successfully\n");
}
