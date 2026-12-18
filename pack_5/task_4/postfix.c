#include <stdlib.h>

#include "postfix.h"

int apply_word(long long stack[], int size, const char *word)
{
    const long long mod = 1000000007;

    if (word[1] == '\0' && (word[0] == '+' || word[0] == '-' || word[0] == '*')) {
        if (size < 2) {
            return -1;
        }

        long long right = stack[--size];
        long long left = stack[size - 1];
        switch (word[0]) {
            case '+': stack[size - 1] = (left + right) % mod; break;
            case '-': stack[size - 1] = (left - right + mod) % mod; break;
            case '*': stack[size - 1] = left * right % mod; break;
        }
    } else {
        long long value = strtoll(word, NULL, 10) % mod;
        stack[size++] = value < 0 ? value + mod : value;
    }
    return size;
}
