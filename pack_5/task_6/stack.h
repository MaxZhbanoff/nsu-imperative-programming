#pragma once

enum { MAX_OPERATIONS = 1000000 };

typedef struct Entry_t {
    int value;
    int min;
    int max;
} Entry;

typedef struct {
    Entry entries[MAX_OPERATIONS + 1];
    int size;
} Stack;

/**
 * Подготавливает пустой стек. Для pop, stack_min и stack_max нужен непустой стек.
 */
void init_stack(Stack *stack);
void push(Stack *stack, int value);
int pop(Stack *stack);
int stack_min(const Stack *stack);
int stack_max(const Stack *stack);
