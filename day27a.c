#include <stdio.h>

int main() {
    int total_rows = 9;

    for (int i = 1; i <= total_rows; i++) {
        // Row ke hisab se kitne stars print karne hain, uski math:
        int stars = (i <= 5) ? (2 * i - 1) : (2 * (total_rows - i + 1) - 1);

        // Nested Loop: Stars print karne ke liye
        for (int j = 1; j <= stars; j++) {
            printf("*");
        }
        
        printf("\n\n"); // Har row ke baad blank line jaisa sample mein hai
    }

    return 0;
}
