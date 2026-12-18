#include "josephus.h"

void elimination_order(int n, int k, int order[])
{
    int next[MAX_PEOPLE + 1];

    for (int i = 1; i < n; ++i) {
        next[i] = i + 1;
    }
    next[n] = 1;

    int previous = n;
    for (int remaining = n; remaining > 0; --remaining) {
        int steps = (k - 1) % remaining;
        for (int i = 0; i < steps; ++i) {
            previous = next[previous];
        }

        int removed = next[previous];
        order[n - remaining] = removed;
        next[previous] = next[removed];
    }
}
