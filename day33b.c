#include <stdio.h>

int main() {
    int n, key;

    // 1. Initial size input lo
    if (scanf("%d", &n) != 1) return 1;

    // Array ka size n + 1 declare karenge kyunki 1 element extra add hoga
    int arr[n + 1];

    // 2. Sorted elements input lo
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. New element jisko insert karna hai
    if (scanf("%d", &key) != 1) return 1;

    // 4. Shifting logic: Piche se check karte huye bade elements ko right shift karo
    int i = n - 1;
    while (i >= 0 && arr[i] > key) {
        arr[i + 1] = arr[i]; // Right shift
        i--;
    }

    // 5. Appropriate position par key element insert kar do
    arr[i + 1] = key;

    // 6. Updated array ko print karo
    int total_size = n + 1;
    for (int j = 0; j < total_size; j++) {
        printf("%d", arr[j]);
        if (j < total_size - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
