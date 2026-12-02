#include <stdio.h>

void mergeSortedArrays(int nums1[], int m, int nums2[], int n) {
    int i = 0, j = 0;
    int first = 1;

    while (i < m && j < n) {
        if (!first) {
            printf(" ");
        }
        if (nums1[i] <= nums2[j]) {
            printf("%d", nums1[i]);
            i++;
        } else {
            printf("%d", nums2[j]);
            j++;
        }
        first = 0;
    }

    while (i < m) {
        if (!first) {
            printf(" ");
        }
        printf("%d", nums1[i]);
        i++;
        first = 0;
    }

    while (j < n) {
        if (!first) {
            printf(" ");
        }
        printf("%d", nums2[j]);
        j++;
        first = 0;
    }
    printf("\n");
}

int main() {
    int nums1_1[] = {2, 7, 11, 15};
    int nums2_1[] = {4, 8, 10};
    mergeSortedArrays(nums1_1, 4, nums2_1, 3);

    int nums1_2[] = {1, 2, 7};
    int nums2_2[] = {9, 10, 17};
    mergeSortedArrays(nums1_2, 3, nums2_2, 3);

    int nums1_3[] = {-10, -2, 7};
    int nums2_3[] = {-3, -1, 7};
    mergeSortedArrays(nums1_3, 3, nums2_3, 3);

    return 0;
}
