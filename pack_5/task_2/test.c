#include <stdio.h>
#include <assert.h>
#include <string.h>

#include "array.h"

static void test_growth_and_order()
{
    Array array = {0};
    assert(append(&array, "qwerty"));
    assert(append(&array, "string"));
    assert(append(&array, "ab"));
    assert(array.size == 3);
    assert(strcmp(array.values[0], "qwerty") == 0);
    assert(strcmp(array.values[1], "string") == 0);
    assert(strcmp(array.values[2], "ab") == 0);
    free_array(&array);
}

static void test_independent_arrays()
{
    Array a = {0}, b = {0};
    assert(append(&a, "abcdefg"));
    assert(append(&b, "x"));
    assert(strcmp(a.values[0], "abcdefg") == 0);
    assert(strcmp(b.values[0], "x") == 0);
    free_array(&a);
    free_array(&b);
}

int main()
{
    test_growth_and_order();
    test_independent_arrays();

    printf("All tests passed successfully\n");
}
