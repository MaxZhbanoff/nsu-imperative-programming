#pragma once

enum { MAX_KEY = 1000000, VALUE_SIZE = 8 };

typedef struct Array_t {
    char (*values)[VALUE_SIZE];
    int size;
    int capacity;
} Array;

/**
 * Копирует строку длиной до 7 символов в конец массива.
 * Возвращает 1 при успехе и 0 при ошибке выделения памяти.
 */
int append(Array *array, const char *value);

/**
 * Освобождает память массива и сбрасывает его размер и ёмкость.
 */
void free_array(Array *array);
