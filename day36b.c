#include <stdio.h>

int main() {
    int r, c;
    int sum = 0;
    int element;

    // 1. Matrix ke dimensions (Rows aur Columns) input lo
    if (scanf("%d %d", &r, &c) != 2) {
        return 1;
    }

    // 2. Loop chala kar elements ko direct read aur add karna
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &element);
            sum += element; // Sum mein value add karte jao
        }
    }

    // 3. Final total sum print karo
    printf("%d\n", sum);

    return 0;
}
