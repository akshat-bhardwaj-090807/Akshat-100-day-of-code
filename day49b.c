#include <stdio.h>

int main() {
    char name[1000];

    // 1. Complete name input lo (with spaces)
    if (fgets(name, sizeof(name), stdin) == NULL) {
        return 0;
    }

    // Trailing newline '\n' ko clean karo
    int len = 0;
    while (name[len] != '\0') {
        len++;
    }
    if (len > 0 && name[len - 1] == '\n') {
        name[len - 1] = '\0';
        len--;
    }

    // Faltu trailing spaces ko bhi handle karne ke liye length trim kar sakte hain
    while (len > 0 && name[len - 1] == ' ') {
        name[len - 1] = '\0';
        len--;
    }

    // 2. Piche se scan karke surname se pehle wale space ka index dhoondo
    int surname_space_idx = -1;
    for (int i = len - 1; i >= 0; i--) {
        if (name[i] == ' ') {
            surname_space_idx = i;
            break;
        }
    }

    // Agar name mein koi space mila hi nahi (matlab single name hai)
    if (surname_space_idx == -1) {
        printf("%s\n", name);
        return 0;
    }

    // 3. Shuruat se lekar surname space tak ke initials print karo
    int i = 0;
    // Leading spaces ko skip karo
    while (name[i] == ' ') {
        i++;
    }

    // Pehla initial print karo
    if (i < surname_space_idx) {
        char ch = name[i];
        if (ch >= 'a' && ch <= 'z') ch = ch - 32; // Uppercase shift
        printf("%c.", ch);
        i++;
    }

    // Baki initials print karo (surname space tak)
    while (i < surname_space_idx) {
        if (name[i] == ' ' && name[i + 1] != ' ' && (i + 1) < surname_space_idx) {
            char ch = name[i + 1];
            if (ch >= 'a' && ch <= 'z') ch = ch - 32; // Uppercase shift
            printf("%c.", ch);
        }
        i++;
    }

    // 4. Surname ke sath space aur pura surname print karo
    // name + surname_space_idx hume direct surname string par point karega
    printf("%s\n", name + surname_space_idx);

    return 0;
}
