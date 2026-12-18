#include <stdio.h>
#include <string.h>

#include "queue.h"

int main()
{
    if (!freopen("input.txt", "r", stdin) ||
        !freopen("output.txt", "w", stdout)) {
        return 1;
    }

    static Queue queue;
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_OPERATIONS) {
        return 1;
    }

    for (int i = 0; i < n; ++i) {
        char command[8];
        if (scanf("%7s", command) != 1) {
            return 1;
        }

        if (strcmp(command, "enqueue") == 0) {
            int value;
            if (scanf("%d", &value) != 1) {
                return 1;
            }
            enqueue(&queue, value);
        } else if (strcmp(command, "dequeue") == 0) {
            printf("%d\n", dequeue(&queue));
        } else if (strcmp(command, "min") == 0) {
            printf("%d\n", queue_min(&queue));
        } else if (strcmp(command, "max") == 0) {
            printf("%d\n", queue_max(&queue));
        }
    }
    return 0;
}
