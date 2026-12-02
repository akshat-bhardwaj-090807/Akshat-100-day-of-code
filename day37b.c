#include <stdio.h>

int main() {
    int r, c;

    // 1. Matrix ke dimensions (Rows aur Columns) input lo
    if (scanf("%d %d", &r, &c) != 2) {
        return 1;
    }

    int matrix[r][c];

    // 2. Original matrix ke elements input lo
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // 3. Transpose matrix ke elements ko directly print karna
    // Transposed matrix ka outer loop columns 'c' tak chalega, aur inner loop rows 'r' tak
    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) {
            printf("%d", matrix[i][j]);
            if (i < r - 1) {
                printf(" "); // Elements ke beech mein space dene ke liye
            }
        }
        printf("\n"); // Har row complete hone ke baad newline
    }

    return 0;
}
