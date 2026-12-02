#include <stdio.h>

int main() {
    int n, target;
    int found_index = -1; // Shuruat mein -1 maan lete hain (not found)

    // 1. Array ka size input lene ke liye
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int arr[n];

    // 2. Array elements input lene ke liye
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Target element jise search karna hai, use input lo
    if (scanf("%d", &target) != 1) {
        return 1;
    }

    // 4. Linear Search Loop
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            found_index = i; // Index mil gaya!
            break;           // Aur check karne ki zaroorat nahi hai
        }
    }

    // 5. Output print karna
    if (found_index != -1) {
        printf("Found at index %d\n", found_index);
    } else {
        printf("-1\n");
    }

    return 0;
}
