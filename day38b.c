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

    // 3. Agar square matrix nahi hai, toh symmetric nahi ho sakti
    if (r != c) {
        printf("False\n");
        return 0;
    }

    int is_symmetric = 1; // Shuruat mein symmetric maan lete hain (True)

    // 4. Check if matrix[i][j] equals matrix[j][i]
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (matrix[i][j] != matrix[j][i]) {
                is_symmetric = 0; // Agar mismatch mila toh symmetric nahi hai
                break;
            }
        }
        if (!is_symmetric) {
            break;
        }
    }

    // 5. Output format set karo
    if (is_symmetric) {
        printf("True\n");
    } else {
        printf("False\n");
    }

    return 0;
}
