#include <stdio.h>
#include <stdlib.h>

#include "max_subarray.h"

int main()
{
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int *values = calloc(n, sizeof(*values));
    if (values == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            free(values);
            return 1;
        }
    }

    Subarray best = max_subarray(values, n);
    printf("%d %d %lld\n", best.left, best.right, best.sum);

    free(values);
    return 0;
}
