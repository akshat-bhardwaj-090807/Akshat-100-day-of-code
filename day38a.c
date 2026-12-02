#include <stdio.h>

int main() {
    int r1, c1, r2, c2;

    // 1. Pehli matrix ke dimensions aur elements input lo
    if (scanf("%d %d", &r1, &c1) != 2) return 1;
    int mat1[r1][c1];
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &mat1[i][j]);
        }
    }

    // 2. Dusri matrix ke dimensions aur elements input lo
    if (scanf("%d %d", &r2, &c2) != 2) return 1;
    int mat2[r2][c2];
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &mat2[i][j]);
        }
    }

    // Agar dimensions match nahi karte toh addition possible nahi hai
    if (r1 != r2 || c1 != c2) {
        return 1;
    }

    // 3. Corresponding elements ko add karke direct print karna (Zero Extra Space)
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            printf("%d", mat1[i][j] + mat2[i][j]);
            if (j < c1 - 1) {
                printf(" "); // Elements ke beech mein space
            }
        }
        printf("\n"); // Har row ke baad newline
    }

    return 0;
}
