#include <stdio.h>

int main() {
    int n, num;
    int positive_count = 0;
    int negative_count = 0;
    int zero_count = 0;

    // 1. Array ka size input lene ke liye
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    // 2. Loop chala kar elements read aur check karna
    for (int i = 0; i < n; i++) {
        scanf("%d", &num);
        
        if (num > 0) {
            positive_count++; // Positive counter badhao
        } else if (num < 0) {
            negative_count++; // Negative counter badhao
        } else {
            zero_count++;     // Zero counter badhao
        }
    }

    // 3. Exact sample output format mein print karna
    printf("Positive=%d, Negative=%d, Zero=%d\n", positive_count, negative_count, zero_count);

    return 0;
}

