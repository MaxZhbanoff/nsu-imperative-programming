#include <stdio.h>

#include "brackets.h"

int main()
{
    if (!freopen("input.txt", "r", stdin) ||
        !freopen("output.txt", "w", stdout)) {
        return 1;
    }

    static char word[MAX_LENGTH + 1];
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    for (int i = 0; i < n; ++i) {
        if (scanf("%1000000s", word) != 1) {
            return 1;
        }
        puts(is_valid(word) ? "T" : "NIL");
    }
    return 0;
}
