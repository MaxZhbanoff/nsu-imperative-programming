#pragma once

enum { MAX_KEY = 1000000, VALUE_SIZE = 8 };

typedef struct Array_t {
    /** Набор значений массива */
    char (*values)[VALUE_SIZE]; 
    /** Размер заполненной части массива (номер последнего элемента) */
    int size;
    /** Размер массива values */
    int capacity;
} Array;

/**
 * Добавляет строку длиной до 7 символов в массив строк array. Строка value копируется в массив.
 * Возвращает 1 при успехе и 0 при ошибке выделения памяти.
 */
int append(Array *array, const char *value);

/**
 * Освобождает память массива и сбрасывает его размер и ёмкость.
 */
void free_array(Array *array);
