#include <stdio.h>
#include <assert.h>

#include "brackets.h"

static void test_valid_sequences()
{
    assert(is_valid("()[]{}<>"));
    assert(is_valid("([)]"));
    assert(is_valid("<{[()]}>"));
    assert(is_valid("([){]}"));
}

static void test_invalid_sequences()
{
    assert(!is_valid(")([]"));
    assert(!is_valid("([)"));
    assert(!is_valid("(]"));
    assert(!is_valid("([]{)<>}"));
}

int main()
{
    test_valid_sequences();
    test_invalid_sequences();

    printf("All tests passed successfully\n");
}
