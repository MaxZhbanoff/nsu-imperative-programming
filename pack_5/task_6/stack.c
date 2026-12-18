#include "stack.h"

void init_stack(Stack *stack)
{
    stack->size = 0;
}

void push(Stack *stack, int value)
{
    if (stack->size == 0)
    {
        stack->entries[stack->size++] = (Entry){value, value, value};
    }
    else
    {
        Entry top = stack->entries[stack->size - 1];
        stack->entries[stack->size++] = (Entry){
            value,
            value < top.min ? value : top.min,
            value > top.max ? value : top.max};
    }
}

int pop(Stack *stack)
{
    return stack->entries[--stack->size].value;
}

int stack_min(const Stack *stack)
{
    return stack->entries[stack->size - 1].min;
}

int stack_max(const Stack *stack)
{
    return stack->entries[stack->size - 1].max;
}
