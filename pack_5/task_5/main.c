#include <stdio.h>

#include "events.h"

int main()
{
    if (!freopen("input.txt", "r", stdin) ||
        !freopen("output.txt", "w", stdout)) {
        return 1;
    }

    static EventLog log;
    int n, interval;
    if (scanf("%d%d", &n, &interval) != 2 || n < 1 || n > 100000 || interval < 1) {
        return 1;
    }

    for (int i = 0; i < n; ++i) {
        int time;
        if (scanf("%d", &time) != 1) {
            return 1;
        }
        printf("%d\n", record_event(&log, time, interval));
    }
    return 0;
}
