#include <stdio.h>

int findPivotIndex(int nums[], int n) {
    int total_sum = 0;
    for (int i = 0; i < n; i++) {
        total_sum += nums[i];
    }

    int left_sum = 0;
    for (int i = 0; i < n; i++) {
        if (left_sum == total_sum - left_sum - nums[i]) {
            return i;
        }
        left_sum += nums[i];
    }

    return -1;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int nums[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int result = findPivotIndex(nums, n);
    printf("%d\n", result);

    return 0;
}
