#pragma once

typedef struct {
    int *cards;
    int front;
    int end;
} Deck;

/**
 * Создаёт две колоды по n карт в буферах ёмкостью 2 * n + 1.
 * При успехе возвращает 1. Вызывающий код освобождает оба массива cards.
 */
int init_decks(Deck decks[2], int n);

/**
 * Выполняет команду от 0 до 15. Пропускает ход, если исходная колода пуста.
 */
void move_card(Deck decks[2], int capacity, int op);
int deck_size(const Deck *deck, int capacity);

/**
 * Возвращает карту по позиции от вершины колоды. Нумерация начинается с нуля.
 */
int card_at(const Deck *deck, int capacity, int position);
