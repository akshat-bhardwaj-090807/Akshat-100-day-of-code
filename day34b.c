#include <stdio.h>

int main() {
    int n, pos;

    // 1. Array ka initial size input lo
    if (scanf("%d", &n) != 1) return 1;

    int arr[n];

    // 2. Array ke elements input lo
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Delete karne wale element ki position (index) input lo
    if (scanf("%d", &pos) != 1) return 1;

    // 4. Shifting logic: target position ke baad wale elements ko left-shift karo
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1]; // Agla element picche copy karo
    }

    // 5. Updated array ko print karo (size ab n-1 ho chuka hai)
    int updated_size = n - 1;
    for (int i = 0; i < updated_size; i++) {
        printf("%d", arr[i]);
        if (i < updated_size - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
