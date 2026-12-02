#include <stdio.h>

int main() {
    long long num;
    int frequency[10] = {0}; // Digits 0 to 9 ki frequency store karne ke liye array

    // 1. Number input lene ke liye
    if (scanf("%lld", &num) != 1) {
        return 1;
    }

    // Number agar negative ho toh use positive bana lo
    if (num < 0) {
        num = -num;
    }

    // 2. Loop chala kar ek-ek digit nikalna aur uski frequency count karna
    if (num == 0) {
        frequency[0]++;
    } else {
        while (num > 0) {
            int digit = num % 10;
            frequency[digit]++;
            num = num / 10;
        }
    }

    // 3. Sabse zyada frequency wala digit dhundhna
    int max_freq = 0;
    int most_frequent_digit = 0;

    // 0 se 9 tak check karenge. Tie hone par chota digit automatic prioritized rahega
    for (int i = 0; i <= 9; i++) {
        if (frequency[i] > max_freq) {
            max_freq = frequency[i];
            most_frequent_digit = i;
        }
    }

    // 4. Result print karna
    printf("%d\n", most_frequent_digit);

    return 0;
}
