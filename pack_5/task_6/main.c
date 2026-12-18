#include <stdio.h>
#include <string.h>

#include "stack.h"

int main()
{
    if (!freopen("input.txt", "r", stdin) ||
        !freopen("output.txt", "w", stdout)) {
        return 1;
    }

    static Stack stack;
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_OPERATIONS) {
        return 1;
    }

    init_stack(&stack);
    for (int i = 0; i < n; ++i) {
        char command[5];
        if (scanf("%4s", command) != 1) {
            return 1;
        }

        if (strcmp(command, "push") == 0) {
            int value;
            if (scanf("%d", &value) != 1) {
                return 1;
            }
            push(&stack, value);
        } else if (strcmp(command, "pop") == 0) {
            printf("%d\n", pop(&stack));
        } else if (strcmp(command, "min") == 0) {
            printf("%d\n", stack_min(&stack));
        } else if (strcmp(command, "max") == 0) {
            printf("%d\n", stack_max(&stack));
        }
    }
    return 0;
}
