#include <stdio.h>

void maxSubarraySum(int arr[], int n, int k) {
    if (n < k) {
        printf("Invalid input\n");
        return;
    }

    int current_sum = 0;
    for (int i = 0; i < k; i++) {
        current_sum += arr[i];
    }

    int max_sum = current_sum;

    for (int i = k; i < n; i++) {
        current_sum += arr[i] - arr[i - k];
        if (current_sum > max_sum) {
            max_sum = current_sum;
        }
    }

    printf("%d\n", max_sum);
}

int main() {
    // Test with Sample Input 1
    int arr1[] = {100, 200, 300, 400};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int k1 = 2;
    maxSubarraySum(arr1, n1, k1);

    // Test with Sample Input 2
    int arr2[] = {1, 4, 2, 10, 23, 3, 1, 0, 20};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int k2 = 4;
    maxSubarraySum(arr2, n2, k2);

    // Test with Sample Input 3
    int arr3[] = {100, 200, 300, 400};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    int k3 = 1;
    maxSubarraySum(arr3, n3, k3);

    return 0;
}
