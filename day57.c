#include <stdio.h>

void findPreviousGreater(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int prevGreater = -1;
        // Search the nearest element on the left (scanning backwards from i-1)
        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                prevGreater = arr[j];
                break;
            }
        }
        printf("%d", prevGreater);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("\n");
}

int main() {
    // Test with Sample Input 1
    int arr1[] = {1, 3, 2, 4};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    findPreviousGreater(arr1, n1);

    // Test with Sample Input 2
    int arr2[] = {6, 8, 0, 1, 3};
    int n2 = sizeof(arr2) }
return 0;
}