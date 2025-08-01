#include <stdio.h>
#define START_COL 3      // Equivalent to -m (default: 1)
#define TAB_INTERVAL 4   // Equivalent to +n (default: 8)

int is_tabstop(int col) {
    return (col >= START_COL && ((col - START_COL) % TAB_INTERVAL == 0));
}

int main() {
    int c;
    int col = 0;         // current column number
    int space_count = 0; // count consecutive spaces

    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            space_count++;
            if (is_tabstop(col + 1)) {
                putchar('\t');
                space_count = 0;
            }
        } else {
            while (space_count > 0) {
                putchar(' ');
                space_count--;
            }

            putchar(c);

            if (c == '\n') {
                col = 0;
                continue;
            }
        }

        col++;
        if (c == '\n') col = 0;
    }

    return 0;
}
