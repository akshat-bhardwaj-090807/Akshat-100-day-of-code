#include <stdio.h>

void printFirstNegative(int arr[], int n, int k) {
    int firstNegativeIdx = 0;

    for (int i = 0; i <= n - k; i++) {
        // Slide the pointer to find the first negative index within the current window
        while (firstNegativeIdx < i + k && (firstNegativeIdx < i || arr[firstNegativeIdx] >= 0)) {
            firstNegativeIdx++;
        }

        // Check if the found negative index is inside the current window boundary
        if (firstNegativeIdx < i + k) {
            printf("%d", arr[firstNegativeIdx]);
        } else {
            printf("0");
        }

        if (i < n - k) {
            printf(" ");
        }
    }
    printf("\n");
}

int main() {
    // Test with Sample Input 1
    int arr1[] = {-8, 2, 3, -6, 10};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int k1 = 2;
    printFirstNegative(arr1, n1, k1);

    // Test with Sample Input 2
    int arr2[] = {12, -1, -7, 8, -15, 30, 16, 28};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int k2 = 3;
    printFirstNegative(arr2, n2, k2);

    // Test with Sample Input 3
    int arr3[] = {12, 1, 3, 5};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    int k3 = 3;
    printFirstNegative(arr3, n3, k3);

    return 0;
}
