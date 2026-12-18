#include "deck.h"

#include <stdlib.h>

static int next(int index, int capacity)
{
    return index + 1 == capacity ? 0 : index + 1;
}

static int previous(int index, int capacity)
{
    return index == 0 ? capacity - 1 : index - 1;
}

int init_decks(Deck decks[2], int n)
{
    int capacity = 2 * n + 1;
    for (int i = 0; i < 2; ++i) {
        decks[i] = (Deck){malloc(capacity * sizeof(int)), 0, n};
    }
    if (!decks[0].cards || !decks[1].cards) {
        free(decks[0].cards);
        free(decks[1].cards);
        return 0;
    }
    for (int i = 0; i < n; ++i) {
        decks[0].cards[i] = i + 1;
        decks[1].cards[i] = -(i + 1);
    }
    return 1;
}

void move_card(Deck decks[2], int capacity, int op)
{
    Deck *from = &decks[op >> 3];
    Deck *to = &decks[(op >> 1) & 1];
    if (from->front == from->end) {
        return;
    }

    int card;
    if (op & 4) {
        from->end = previous(from->end, capacity);
        card = from->cards[from->end];
    } else {
        card = from->cards[from->front];
        from->front = next(from->front, capacity);
    }

    if (op & 1) {
        to->cards[to->end] = card;
        to->end = next(to->end, capacity);
    } else {
        to->front = previous(to->front, capacity);
        to->cards[to->front] = card;
    }
}

int deck_size(const Deck *deck, int capacity)
{
    return (deck->end - deck->front + capacity) % capacity;
}

int card_at(const Deck *deck, int capacity, int position)
{
    return deck->cards[(deck->front + position) % capacity];
}
