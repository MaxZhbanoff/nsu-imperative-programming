#include "brackets.h"

#include <string.h>

enum { TYPES = 4 };

static int block[MAX_LENGTH];
static int previous[MAX_LENGTH];

int is_valid(const char *word)
{
    const char open[] = "([{<";
    const char close[] = ")]}>";
    int top[TYPES] = {-1, -1, -1, -1};
    int block_number = 0;

    for (int i = 0; word[i];) {
        const char *type = strchr(open, word[i]);
        if (type) {
            ++block_number;
            do {
                int k = (int)(type - open);
                block[i] = block_number;
                previous[i] = top[k];
                top[k] = i++;
            } while (word[i] && (type = strchr(open, word[i])));
        } else {
            int lowest_removed = block_number;
            do {
                const char *closing = strchr(close, word[i]);
                if (!closing) {
                    return 0;
                }
                int k = (int)(closing - close);
                int pos = top[k];
                if (pos == -1) {
                    return 0;
                }
                if (block[pos] < lowest_removed) {
                    lowest_removed = block[pos];
                }
                top[k] = previous[pos];
                ++i;
            } while (word[i] && strchr(close, word[i]));

            for (int k = 0; k < TYPES; ++k) {
                if (top[k] != -1 && block[top[k]] > lowest_removed) {
                    return 0;
                }
            }
        }
    }

    for (int k = 0; k < TYPES; ++k) {
        if (top[k] != -1) {
            return 0;
        }
    }
    return 1;
}
