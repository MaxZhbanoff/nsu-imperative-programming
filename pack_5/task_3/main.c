#include <stdio.h>
#include <stdlib.h>

#include "deck.h"

int main()
{
    if (!freopen("input.txt", "r", stdin) ||
        !freopen("output.txt", "w", stdout)) {
        return 1;
    }

    int n, m;
    if (scanf("%d%d", &n, &m) != 2 || n < 1 || n > 500000) {
        return 1;
    }

    Deck decks[2];
    if (!init_decks(decks, n)) {
        return 1;
    }

    int capacity = 2 * n + 1;
    if (m > 0) {
        int ch;
        do {
            ch = getchar();
        } while (ch == ' ' || ch == '\r' || ch == '\n' || ch == '\t');

        for (int i = 0; i < m && ch != EOF; ++i, ch = getchar()) {
            int op = ch <= '9' ? ch - '0' : ch - 'A' + 10;
            if (op < 0 || op > 15) {
                break;
            }
            move_card(decks, capacity, op);
        }
    }

    for (int i = 0; i < 2; ++i) {
        int count = deck_size(&decks[i], capacity);
        printf("%d", count);
        for (int j = 0; j < count; ++j) {
            printf(" %d", card_at(&decks[i], capacity, j));
        }
        putchar('\n');
        free(decks[i].cards);
    }
    return 0;
}
