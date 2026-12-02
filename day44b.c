#include <stdio.h>

int main() {
    char str[1000];

    // 1. Space-sensitive input read karne ke liye fgets use karenge
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    int i = 0;

    // 2. Loop tab tak chalega jab tak null character '\0' nahi mil jata
    while (str[i] != '\0') {
        // Agar current character space hai, toh use hyphen se badal do
        if (str[i] == ' ') {
            str[i] = '-';
        }
        i++;
    }

    // 3. Modifed string ko print karo
    // Note: fgets newline character '\n' ko print karega jo end mein hi rahega
    printf("%s", str);

    return 0;
}
