#include <stdio.h>

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int left, int right) {
    int pivot = arr[right];
    int i = left;
    for (int j = left; j < right; j++) {
        if (arr[j] <= pivot) {
            swap(&arr[i], &arr[j]);
            i++;
        }
    }
    swap(&arr[i], &arr[right]);
    return i;
}

int quickSelect(int arr[], int left, int right, int k) {
    if (k > 0 && k <= right - left + 1) {
        int index = partition(arr, left, right);

        if (index - left == k - 1) {
            return arr[index];
        }

        if (index - left > k - 1) {
            return quickSelect(arr, left, index - 1, k);
        }

        return quickSelect(arr, index + 1, right, k - (index - left + 1));
    }
    return -1;
}

int main() {
    // Test with Sample Input 1
    int arr1[] = {10, 5, 4, 3, 48, 6, 2, 33, 53, 10};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int k1 = 4;
    printf("%d\n", quickSelect(arr1, 0, n1 - 1, k1));

    // Test with Sample Input 2
    int arr2[] = {7, 10, 4, 3, 20, 15};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int k2 = 3;
    printf("%d\n", quickSelect(arr2, 0, n2 - 1, k2));

    return 0;
}
