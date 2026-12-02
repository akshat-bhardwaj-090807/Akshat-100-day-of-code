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

    // Diagonal elements check karne ke liye hume square matrix chahiye
    if (r != c) {
        printf("False\n");
        return 0;
    }

    int distinct = 1; // Maan lete hain ki saare distinct hain (True)

    // 3. Diagonal elements ka aapas mein comparison check (O(N^2) for Diagonal array)
    for (int i = 0; i < r; i++) {
        for (int j = i + 1; j < r; j++) {
            // matrix[i][i] pehla diagonal element hai aur matrix[j][j] agla diagonal element hai
            if (matrix[i][i] == matrix[j][j]) {
                distinct = 0; // Duplicate diagonal element mil gaya!
                break;
            }
        }
        if (!distinct) {
            break;
        }
    }

    // 4. Exact output format as per sample test case
    if (distinct) {
        printf("True\n");
    } else {
        printf("False\n");
    }

    return 0;
}
