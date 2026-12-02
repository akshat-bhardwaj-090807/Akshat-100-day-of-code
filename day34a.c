#include <stdio.h>

int main() {
    int n, pos, val;

    // 1. Array ka initial size input lo
    if (scanf("%d", &n) != 1) return 1;

    // Array size n + 1 declare karenge kyunki 1 element insert hona hai
    int arr[n + 1];

    // 2. Array ke elements input lo
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Position aur Value input lo
    if (scanf("%d %d", &pos, &val) != 2) return 1;

    // 4. Shifting logic: Piche se lekar target position tak ke elements right shift karo
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    // 5. Target position par value insert kar do
    arr[pos] = val;

    // 6. Updated array print karo
    int total_size = n + 1;
    for (int i = 0; i < total_size; i++) {
        printf("%d", arr[i]);
        if (i < total_size - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
