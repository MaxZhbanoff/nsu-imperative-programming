#include <stdio.h>
#include <assert.h>
#include <limits.h>

#include "stack.h"

static void test_restore_extrema()
{
    static Stack stack;
    init_stack(&stack);
    push(&stack, 1);
    push(&stack, -2);
    push(&stack, 3);
    assert(stack_min(&stack) == -2 && stack_max(&stack) == 3);
    assert(pop(&stack) == 3);
    assert(stack_max(&stack) == 1);
    assert(pop(&stack) == -2);
    assert(stack_min(&stack) == 1);
    assert(pop(&stack) == 1);
}

static void test_integer_limits()
{
    static Stack stack;
    init_stack(&stack);
    push(&stack, INT_MIN);
    push(&stack, INT_MAX);
    assert(stack_min(&stack) == INT_MIN);
    assert(stack_max(&stack) == INT_MAX);
}

int main()
{
    test_restore_extrema();
    test_integer_limits();

    printf("All tests passed successfully\n");
}
