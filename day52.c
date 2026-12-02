#include <stdio.h>

int findCeilIndex(int arr[], int n, int x) {
    int low = 0, high = n - 1;
    int ans_idx = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] >= x) {
            ans_idx = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return ans_idx;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int x;
    if (scanf("%d", &x) != 1) return 0;

    int result = findCeilIndex(arr, n, x);
    printf("%d\n", result);

    return 0;
}
