#include <stdio.h>

int main() {
    int total_rows = 7;

    for (int i = 1; i <= total_rows; i++) {
        int spaces, stars;

        // Pehle 4 rows tak (increasing part)
        if (i <= 4) {
            spaces = 4 - i;
            stars = 2 * i - 1;
        } 
        // Akhiri 3 rows ke liye (decreasing part)
        else {
            spaces = i - 4;
            stars = 2 * (total_rows - i + 1) - 1;
        }

        // 1. Loop to print spaces
        for (int j = 1; j <= spaces; j++) {
            printf(" ");
        }

        // 2. Loop to print stars
        for (int k = 1; k <= stars; k++) {
            printf("*");
        }

        printf("\n\n"); // Har row ke baad double newline (blank line gap ke liye)
    }

    return 0;
}
