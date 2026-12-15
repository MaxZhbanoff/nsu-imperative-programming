#include <stdio.h>

#include "convert.h"

int main()
{
    int p, q;
    if (scanf("%d %d ", &p, &q) != 2) {
        return 1;
    }

    convert(p, q, stdin, stdout);
    return 0;
}
