#include <stdio.h>

#include "postfix.h"

int main()
{
    if (!freopen("input.txt", "r", stdin) ||
        !freopen("output.txt", "w", stdout)) {
        return 1;
    }

    static long long stack[MAX_WORDS];
    int n, size = 0;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_WORDS) {
        return 1;
    }

    for (int i = 0; i < n; ++i) {
        char word[32];
        if (scanf("%31s", word) != 1) {
            return 1;
        }
        size = apply_word(stack, size, word);
        if (size < 0) {
            return 1;
        }
    }

    if (size != 1) {
        return 1;
    }
    printf("%lld\n", stack[0]);
    return 0;
}
