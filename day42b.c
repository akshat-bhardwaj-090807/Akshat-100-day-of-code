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
        // Agar character lowercase hai ('a' aur 'z' ke beech mein)
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32; // Uppercase mein convert karne ke liye 32 minus kiya
        }
        i++;
    }

    // 3. Modifed string ko print karo
    printf("%s", str);

    return 0;
}
