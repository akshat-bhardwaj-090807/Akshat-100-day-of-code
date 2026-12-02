#include <stdio.h>

int main() {
    char str[1000];
    char ch;

    // 1. String input lo (fgets space sensitive strings ko bhi hande karta hai)
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    // 2. Target character input lo
    if (scanf(" %c", &ch) != 1) {
        return 0;
    }

    int count = 0;
    int i = 0;

    // 3. Loop tab tak chalega jab tak null character '\0' nahi mil jata
    while (str[i] != '\0') {
        if (str[i] == ch) {
            count++;
        }
        i++;
    }

    // 4. Output count print karo
    printf("%d\n", count);

    return 0;
}
