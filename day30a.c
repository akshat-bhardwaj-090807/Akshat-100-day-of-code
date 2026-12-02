#include <stdio.h>

int main() {
    int n, num;
    int even_count = 0;
    int odd_count = 0;

    // 1. Array ka size input lene ke liye
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    // 2. Loop chala kar har element ko read karna aur check karna
    for (int i = 0; i < n; i++) {
        scanf("%d", &num);
        
        if (num % 2 == 0) {
            even_count++; // Even counter badhao
        } else {
            odd_count++;  // Odd counter badhao
        }
    }

    // 3. Exact sample test case format mein print karna
    printf("Even=%d, Odd=%d\n", even_count, odd_count);

    return 0;
}
