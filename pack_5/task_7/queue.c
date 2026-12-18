#include "queue.h"

void enqueue(Queue *queue, int value)
{
    while (queue->min_head < queue->min_tail &&
           queue->values[queue->minima[queue->min_tail - 1]] > value) {
        --queue->min_tail;
    }
    while (queue->max_head < queue->max_tail &&
           queue->values[queue->maxima[queue->max_tail - 1]] < value) {
        --queue->max_tail;
    }

    queue->minima[queue->min_tail++] = queue->tail;
    queue->maxima[queue->max_tail++] = queue->tail;
    queue->values[queue->tail++] = value;
}

int dequeue(Queue *queue)
{
    if (queue->minima[queue->min_head] == queue->head) {
        ++queue->min_head;
    }
    if (queue->maxima[queue->max_head] == queue->head) {
        ++queue->max_head;
    }
    return queue->values[queue->head++];
}

int queue_min(const Queue *queue)
{
    return queue->values[queue->minima[queue->min_head]];
}

int queue_max(const Queue *queue)
{
    return queue->values[queue->maxima[queue->max_head]];
}
