#include <stdio.h>

void productExceptSelf(int nums[], int n) {
    int answer[n];

    // Left contains products of all elements to the left of i
    int left = 1;
    for (int i = 0; i < n; i++) {
        answer[i] = left;
        left *= nums[i];
    }

    // Right contains products of all elements to the right of i
    int right = 1;
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= right;
        right *= nums[i];
    }

    // Print the output in array format
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d", answer[i]);
        if (i < n - 1) {
            printf(",");
        }
    }
    printf("]\n");
}

int main() {
    // Test with Sample Input 1
    int nums1[] = {1, 2, 3, 4};
    int n1 = sizeof(nums1) / sizeof(nums1[0]);
    productExceptSelf(nums1, n1);

    // Test with Sample Input 2
    int nums2[] = {-1, 1, 0, -3, 3};
    int n2 = sizeof(nums2) / sizeof(nums2[0]);
    productExceptSelf(nums2, n2);

    return 0;
}
