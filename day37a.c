#include <stdio.h>

int main() {
    int r, c;

    // 1. Matrix ke dimensions input lo
    if (scanf("%d %d", &r, &c) != 2) {
        return 1;
    }

    int matrix[r][c];
    int row_sum[r]; // Har row ke sum ko store karne ke liye array

    // 2. Matrix elements input lo
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // 3. Row-by-Row Sum calculate karke store karna
    for (int i = 0; i < r; i++) {
        int current_row_sum = 0;
        for (int j = 0; j < c; j++) {
            current_row_sum += matrix[i][j];
        }
        row_sum[i] = current_row_sum; // Sum ko array mein store karo
    }

    // 4. Row sums array ko print karna (exact output format ke sath)
    for (int i = 0; i < r; i++) {
        printf("%d", row_sum[i]);
        if (i < r - 1) {
            printf(" "); // Elements ke beech mein space dene ke liye
        }
    }
    printf("\n");

    return 0;
}
