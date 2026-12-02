#include <stdio.h>

int main() {
    int n, target;

    // 1. Array ka size input lo
    if (scanf("%d", &n) != 1) return 1;

    int arr[n];

    // 2. Sorted array ke elements input lo
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Target element input lo
    if (scanf("%d", &target) != 1) return 1;

    int low = 0;
    int high = n - 1;
    int found_index = -1; // Shuruat mein -1 maan lete hain

    // 4. Binary Search Loop
    while (low <= high) {
        int mid = low + (high - low) / 2; // Mid nikalne ka safest tarika (integer overflow se bachata hai)

        if (arr[mid] == target) {
            found_index = mid; // Element mil gaya!
            break;
        }
        else if (arr[mid] < target) {
            low = mid + 1; // Right side search karo
        }
        else {
            high = mid - 1; // Left side search karo
        }
    }

    // 5. Output format as per sample test case
    if (found_index != -1) {
        printf("Found at index %d\n", found_index);
    } else {
        printf("-1\n");
    }

    return 0;
}
