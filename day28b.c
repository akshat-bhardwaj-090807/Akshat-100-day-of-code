#include <stdio.h>

int main() {
    int n;

    // 1. Array ka size user se input lene ke liye
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int arr[n]; // Dynamic sized array declaration

    // 2. Loop chala kar elements ko array mein read karna
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Loop chala kar elements ko print karna
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(" "); // Elements ke beech mein space dene ke liye
        }
    }
    printf("\n");

    return 0;
}
