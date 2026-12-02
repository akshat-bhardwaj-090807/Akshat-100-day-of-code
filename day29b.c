#include <stdio.h>

int main() {
    int n;

    // 1. Array ka size input lene ke liye
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int arr[n];

    // 2. Array elements input lene ke liye
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Pehle element ko max aur min maan lo
    int max = arr[0];
    int min = arr[0];

    // 4. Baki elements se compare karo
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i]; // Naya bada element mil gaya
        }
        if (arr[i] < min) {
            min = arr[i]; // Naya chota element mil gaya
        }
    }

    // 5. Output format ke hisab se print karo
    printf("Max=%d, Min=%d\n", max, min);

    return 0;
}
