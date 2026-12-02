#include <stdio.h>

int main() {
    int r, c;

    // 1. Matrix ke dimensions (Rows and Columns) input lene ke liye
    if (scanf("%d %d", &r, &c) != 2) {
        return 1;
    }

    int matrix[r][c];

    // 2. Nested loop se matrix ke elements read karna
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // 3. Matrix ko properly row-by-row matrix format mein print karna
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d", matrix[i][j]);
            if (j < c - 1) {
                printf(" "); // Elements ke beech mein space dene ke liye
            }
        }
        printf("\n"); // Har row complete hone ke baad newline
    }

    return 0;
}
