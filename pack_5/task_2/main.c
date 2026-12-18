#include <stdio.h>

#include "array.h"

int main()
{
    if (!freopen("input.txt", "r", stdin) ||
        !freopen("output.txt", "w", stdout)) {
        return 1;
    }

    static Array buckets[MAX_KEY + 1];
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    for (int i = 0; i < n; ++i) {
        int key;
        char value[VALUE_SIZE];
        if (scanf("%d%7s", &key, value) != 2 || key < 0 || key > MAX_KEY ||
            !append(&buckets[key], value)) {
            for (int j = 0; j <= MAX_KEY; ++j) {
                free_array(&buckets[j]);
            }
            return 1;
        }
    }

    for (int key = 0; key <= MAX_KEY; ++key) {
        Array *array = &buckets[key];
        for (int i = 0; i < array->size; ++i) {
            printf("%d %s\n", key, array->values[i]);
        }
        free_array(array);
    }
    return 0;
}
