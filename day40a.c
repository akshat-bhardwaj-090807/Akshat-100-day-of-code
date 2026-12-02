#include <stdio.h>

int main() {
    int r, c;

    // 1. Matrix ke dimensions (Rows aur Columns) input lo
    if (scanf("%d %d", &r, &c) != 2) {
        return 1;
    }

    int matrix[r][c];

    // 2. Matrix elements input lo
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    int diagonal_sum = 0;

    // 3. Single Loop Optimization: Sirf matrix[i][i] ko add karo
    for (int i = 0; i < r; i++) {
        diagonal_sum += matrix[i][i];
    }

    // 4. Output print karo
    printf("%d\n", diagonal_sum);

    return 0;
}
