#include <stdio.h>
#include <limits.h> // INT_MIN ka use karne ke liye

int main() {
    int n;

    // 1. Array ka size input lo
    if (scanf("%d", &n) != 1) return 1;

    int arr[n];

    // 2. Array ke elements input lo
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Edge Case: Agar array mein 2 se kam elements hain
    if (n < 2) {
        printf("-1\n");
        return 0;
    }

    // 3. Initialize karo largest aur second_largest ko minimum values se
    int largest = INT_MIN;
    int second_largest = INT_MIN;

    // 4. Single loop mein dono values search karo
    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            second_largest = largest; // Purana largest ab second largest ban gaya
            largest = arr[i];         // Naya sabse bada element set hua
        } 
        // Agar element largest se chota hai par second_largest se bada hai
        else if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }
    }

    // 5. Output print karo
    if (second_largest == INT_MIN) {
        printf("No second largest element\n");
    } else {
        printf("%d\n", second_largest);
    }

    return 0;
}
