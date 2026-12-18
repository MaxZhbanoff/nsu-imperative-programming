#pragma once

enum { MAX_OPERATIONS = 1000000 };

typedef struct {
    int values[MAX_OPERATIONS];
    int minima[MAX_OPERATIONS];
    int maxima[MAX_OPERATIONS];
    int head, tail;
    int min_head, min_tail;
    int max_head, max_tail;
} Queue;

/**
 * Добавляет значение в очередь. Перед первым вызовом обнулите структуру Queue.
 * За всё время работы можно добавить до MAX_OPERATIONS значений.
 */
void enqueue(Queue *queue, int value);

/**
 * Удаляет и возвращает первый элемент непустой очереди.
 */
int dequeue(Queue *queue);
int queue_min(const Queue *queue);
int queue_max(const Queue *queue);
