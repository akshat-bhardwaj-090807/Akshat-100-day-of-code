#include <stdio.h>

int main() {
    char str[1000];

    // 1. fgets se space-sensitive string input lene ke liye
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    int i = 0;

    // 2. Loop tab tak chalega jab tak null character '\0' nahi mil jata
    while (str[i] != '\0') {
        // fgets stream se newline '\n' ko bhi read kar leta hai, use ignore karenge
        if (str[i] == '\n') {
            break;
        }
        
        // Character print karo aur new line par jao
        printf("%c\n", str[i]);
        i++;
    }

    return 0;
}
