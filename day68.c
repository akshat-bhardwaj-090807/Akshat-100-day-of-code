#include <stdio.h>

void findMissingNumber(int nums[], int n) {
    int expectedSum = (n * (n + 1)) / 2;
    int actualSum = 0;
    
    for (int i = 0; i < n; i++) {
        actualSum += nums[i];
    }
    
    printf("%d\n", expectedSum - actualSum);
}

int main() {
    int nums1[] = {0, 3, 2, 4};
    int n1 = sizeof(nums1) / sizeof(nums1[0]);
    findMissingNumber(nums1, n1);

    int nums2[] = {1, 2, 3};
    int n2 = sizeof(nums2) / sizeof(nums2[0]);
    findMissingNumber(nums2, n2);

    int nums3[] = {0, 4, 3, 1, 5};
    int n3 = sizeof(nums3) / sizeof(nums3[0]);
    findMissingNumber(nums3, n3);

    return 0;
}
