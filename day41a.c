#include <stdio.h>

int main() {
    char str[1000];

    // 1. Line input lene ke liye fgets use karenge (space ko bhi read karne ke liye)
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    int count = 0;

    // 2. Loop tab tak chalega jab tak null terminator '\0' nahi aata
    // Aur hum '\n' (newline character) ko count nahi karenge agar fgets use read kar leta hai
    while (str[count] != '\0') {
        if (str[count] == '\n') {
            break; // fgets aakhir mein newline read kar leta hai, use length se bahar rakhenge
        }
        count++;
    }

    // 3. Final length print karo
    printf("%d\n", count);

    return 0;
}
