#include <stdio.h>
#include <assert.h>

#include "postfix.h"

static void test_expression()
{
    const char *words[] = {"5", "5", "*", "3", "3", "*", "1", "1", "*", "+", "-"};
    long long stack[11];
    int size = 0;
    for (int i = 0; i < 11; ++i) {
        size = apply_word(stack, size, words[i]);
    }
    assert(size == 1 && stack[0] == 15);
}

static void test_modular_arithmetic()
{
    long long stack[2] = {1, 2};
    assert(apply_word(stack, 2, "-") == 1);
    assert(stack[0] == 1000000006);
    assert(apply_word(stack, 1, "-1") == 2);
    assert(apply_word(stack, 2, "*") == 1);
    assert(stack[0] == 1);
}

int main()
{
    test_expression();
    test_modular_arithmetic();

    printf("All tests passed successfully\n");
}
