#include <stdio.h>
#include <assert.h>
#include <stdlib.h>

#include "deck.h"

static void test_shuffle()
{
    Deck decks[2];
    assert(init_decks(decks, 5));
    const int commands[] = {1, 8, 0, 15, 10, 4, 5, 13, 11, 2};
    for (int i = 0; i < 10; ++i) {
        move_card(decks, 11, commands[i]);
    }

    const int left[] = {-1, 2, 3, 4, 5, -5};
    const int right[] = {1, -3, -4, -2};
    assert(deck_size(&decks[0], 11) == 6);
    assert(deck_size(&decks[1], 11) == 4);
    for (int i = 0; i < 6; ++i) {
        assert(card_at(&decks[0], 11, i) == left[i]);
    }
    for (int i = 0; i < 4; ++i) {
        assert(card_at(&decks[1], 11, i) == right[i]);
    }
    free(decks[0].cards);
    free(decks[1].cards);
}

static void test_empty_source()
{
    Deck decks[2];
    assert(init_decks(decks, 1));
    move_card(decks, 3, 12);
    move_card(decks, 3, 12);
    assert(deck_size(&decks[1], 3) == 0);
    assert(deck_size(&decks[0], 3) == 2);
    assert(card_at(&decks[0], 3, 0) == -1);
    assert(card_at(&decks[0], 3, 1) == 1);
    free(decks[0].cards);
    free(decks[1].cards);
}

int main()
{
    test_shuffle();
    test_empty_source();

    printf("All tests passed successfully\n");
}
