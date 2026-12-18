#include <stdio.h>

#include "josephus.h"

int main()
{
    if (!freopen("input.txt", "r", stdin) ||
        !freopen("output.txt", "w", stdout)) {
        return 1;
    }

    int n, k;
    if (scanf("%d%d", &n, &k) != 2 || n < 3 || n > MAX_PEOPLE || k < 2 || k >= n) {
        return 1;
    }

    int order[MAX_PEOPLE];
    elimination_order(n, k, order);
    for (int i = 0; i < n; ++i) {
        printf("%d\n", order[i]);
    }
    return 0;
}
