#include "stack.h"

#include <limits.h>

void init_stack(Stack *stack)
{
    stack->size = 0;
    stack->entries[0] = (Entry){0, INT_MAX, INT_MIN};
}

void push(Stack *stack, int value)
{
    Entry top = stack->entries[stack->size];
    stack->entries[++stack->size] = (Entry){
        value,
        value < top.min ? value : top.min,
        value > top.max ? value : top.max
    };
}

int pop(Stack *stack)
{
    return stack->entries[stack->size--].value;
}

int stack_min(const Stack *stack)
{
    return stack->entries[stack->size].min;
}

int stack_max(const Stack *stack)
{
    return stack->entries[stack->size].max;
}
