#include <stdio.h>
#include <string.h>

int main() {
    char str1[1000];
    char str2[1000];

    // 1. Dono strings input lo
    if (fgets(str1, sizeof(str1), stdin) == NULL) return 0;
    if (fgets(str2, sizeof(str2), stdin) == NULL) return 0;

    // Trailing newline '\n' ko clean karo (fgets se aane wale newline ko remove karne ke liye)
    int len1 = 0, len2 = 0;
    while (str1[len1] != '\0') len1++;
    while (str2[len2] != '\0') len2++;

    if (len1 > 0 && str1[len1 - 1] == '\n') {
        str1[len1 - 1] = '\0';
        len1--;
    }
    if (len2 > 0 && str2[len2 - 1] == '\n') {
        str2[len2 - 1] = '\0';
        len2--;
    }

    // 2. Agar lengths same nahi hain, toh rotation impossible hai
    if (len1 != len2) {
        printf("Not rotation\n");
        return 0;
    }

    // 3. Temporary array banao jo str1 + str1 ko store karega
    char temp[2000];
    temp[0] = '\0'; // Initialize empty string

    // Concatenate str1 with str1
    strcat(temp, str1);
    strcat(temp, str1);

    // 4. Check karo ki kya str2 temp string ke andar exist karti hai
    if (strstr(temp, str2) != NULL) {
        printf("Rotation\n");
    } else {
        printf("Not rotation\n");
    }

    return 0;
}
