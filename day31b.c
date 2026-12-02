#include <stdio.h>

// Linear search function jo index return karega ya fir nahi milne par -1
int linear_search(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i; // Target milte hi index return kar do
        }
    }
    return -1; // Agar loop khatam hone tak nahi mila
}

int main() {
    int n, target;

    // 1. Array size input lo
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int arr[n];

    // 2. Array elements input lo
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Target element input lo
    if (scanf("%d", &target) != 1) {
        return 1;
    }

    // 4. Function call karke search karo
    int result = linear_search(arr, n, target);

    // 5. Output format set karo
    if (result != -1) {
        printf("Found at index %d\n", result);
    } else {
        printf("-1\n");
    }

    return 0;
}
