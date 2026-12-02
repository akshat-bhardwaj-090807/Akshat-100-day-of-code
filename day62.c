#include <stdio.h>

void maxSubarraySum(int arr[], int n) {
    int max_so_far = arr[0];
    int curr_max = arr[0];

    for (int i = 1; i < n; i++) {
        // Decide whether to add current element to the existing subarray or start a new one
        curr_max = (arr[i] > curr_max + arr[i]) ? arr[i] : (curr_max + arr[i]);
        
        // Update the maximum subarray sum encountered so far
        if (curr_max > max_so_far) {
            max_so_far = curr_max;
        }
    }

    printf("%d\n", max_so_far);
}

int main() {
    // Test with Sample Input 1
    int arr1[] = {2, 3, -8, 7, -1, 2, 3};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    maxSubarraySum(arr1, n1);

    // Test with Sample Input 2
    int arr2[] = {-2, -4};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    maxSubarraySum(arr2, n2);

    // Test with Sample Input 3
    int arr3[] = {5, 4, 1, 7, 8};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    maxSubarraySum(arr3, n3);

    return 0
