#pragma once

enum { MAX_WORDS = 100000 };

/**
 * Обрабатывает число или оператор и возвращает новый размер стека.
 * Если для операции не хватает чисел, возвращает -1.
 */
int apply_word(long long stack[], int size, const char *word);
