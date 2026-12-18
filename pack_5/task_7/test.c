#include <stdio.h>
#include <assert.h>

#include "queue.h"

static void test_order_and_extrema()
{
    static Queue queue;
    enqueue(&queue, 3);
    enqueue(&queue, -2);
    enqueue(&queue, 1);
    assert(queue_min(&queue) == -2 && queue_max(&queue) == 3);
    assert(dequeue(&queue) == 3);
    assert(queue_max(&queue) == 1);
    assert(dequeue(&queue) == -2);
    assert(queue_min(&queue) == 1);
    assert(dequeue(&queue) == 1);
    enqueue(&queue, 7);
    assert(queue_min(&queue) == 7 && queue_max(&queue) == 7);
}

static void test_equal_values()
{
    static Queue queue;
    enqueue(&queue, 5);
    enqueue(&queue, 5);
    assert(dequeue(&queue) == 5);
    assert(queue_min(&queue) == 5 && queue_max(&queue) == 5);
}

int main()
{
    test_order_and_extrema();
    test_equal_values();

    printf("All tests passed successfully\n");
}
