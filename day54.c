#include <stdio.h>

int findPivotInteger(int n) {
    int total_sum = (n * (n + 1)) / 2;
    int current_left_sum = 0;

    for (int x = 1; x <= n; x++) {
        current_left_sum += x;
        int current_right_sum = total_sum - current_left_sum + x;
        
        if (current_left_sum == current_right_sum) {
            return x;
        }
    }
    return -1;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int result = findPivotInteger(n);
    printf("%d\n", result);

    return 0;
}
