#include "array.h"

#include <stdlib.h>
#include <string.h>

int append(Array *array, const char *value)
{
    if (array->size == array->capacity) {
        int capacity = array->capacity ? 2 * array->capacity : 1;
        char (*values)[VALUE_SIZE] = realloc(array->values,
                                             capacity * sizeof *values);
        if (!values) {
            return 0;
        }
        array->values = values;
        array->capacity = capacity;
    }
    strcpy(array->values[array->size++], value);
    return 1;
}

void free_array(Array *array)
{
    free(array->values);
    *array = (Array){0};
}
