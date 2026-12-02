#include <stdio.h>

// Array ke kisi hisse ko reverse (ulta) karne ka simple helper function
void reverse(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

int main() {
    int n, k;

    // 1. Array ka size input lo
    if (scanf("%d", &n) != 1) return 1;

    int arr[n];

    // 2. Elements input lo
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Rotation index k input lo
    if (scanf("%d", &k) != 1) return 1;

    // Agar k array ke size se bada ho, toh modulo use karke scale down karo
    k = k % n;

    // 4. Reversal Algorithm Lagao
    reverse(arr, 0, n - 1); // Step 1: Pure array ko reverse karo
    reverse(arr, 0, k - 1); // Step 2: Shuruat ke k elements ko reverse karo
    reverse(arr, k, n - 1); // Step 3: Baki bache elements ko reverse karo

    // 5. Rotated array print karo
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
