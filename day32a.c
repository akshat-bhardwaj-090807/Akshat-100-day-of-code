#include <stdio.h>

int main() {
    int n1, n2;

    // 1. Pehle array ka size aur elements input lo
    if (scanf("%d", &n1) != 1) return 1;
    int arr1[n1];
    for (int i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    // 2. Dusre array ka size aur elements input lo
    if (scanf("%d", &n2) != 1) return 1;
    int arr2[n2];
    for (int i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }

    // 3. Naye merged array ka size (n1 + n2) hoga
    int merged_arr[n1 + n2];

    // 4. Pehle array ke elements ko copy karo
    for (int i = 0; i < n1; i++) {
        merged_arr[i] = arr1[i];
    }

    // 5. Dusre array ke elements ko copy karo (n1 index ke baad se)
    for (int i = 0; i < n2; i++) {
        merged_arr[n1 + i] = arr2[i];
    }

    // 6. Merged array ko print karo exact space-separated format mein
    int total_size = n1 + n2;
    for (int i = 0; i < total_size; i++) {
        printf("%d", merged_arr[i]);
        if (i < total_size - 1) {
            printf(" "); // Elements ke beech mein space dene ke liye
        }
    }
    printf("\n");

    return 0;
}
