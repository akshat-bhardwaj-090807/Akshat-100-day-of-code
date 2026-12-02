#include <stdio.h>

int main() {
    char name[1000];

    // 1. fgets se complete name input lo (spaces ko read karne ke liye)
    if (fgets(name, sizeof(name), stdin) == NULL) {
        return 0;
    }

    int i = 0;

    // Leading spaces ko skip karne ke liye (agar shuruat mein faltu spaces hon)
    while (name[i] == ' ') {
        i++;
    }

    // 2. Pehla valid character print karo (in Uppercase)
    if (name[i] != '\0' && name[i] != '\n') {
        char ch = name[i];
        if (ch >= 'a' && ch <= 'z') {
            ch = ch - 32; // Lowercase to Uppercase conversion
        }
        printf("%c.", ch);
        i++;
    }

    // 3. Poori string scan karo aur space ke baad wale letters print karo
    while (name[i] != '\0' && name[i] != '\n') {
        // Agar hume space milta hai aur uske agla character khali nahi hai
        if (name[i] == ' ' && name[i + 1] != ' ' && name[i + 1] != '\0' && name[i + 1] != '\n') {
            char ch = name[i + 1];
            if (ch >= 'a' && ch <= 'z') {
                ch = ch - 32; // Lowercase to Uppercase conversion
            }
            printf("%c.", ch);
        }
        i++;
    }
    printf("\n");

    return 0;
}
