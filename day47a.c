#include <stdio.h>

int main() {
    char str1[1000];
    char str2[1000];

    // 1. Dono strings input lo (fgets space ko bhi handle karega)
    if (fgets(str1, sizeof(str1), stdin) == NULL) return 0;
    if (fgets(str2, sizeof(str2), stdin) == NULL) return 0;

    // String lengths nikalna aur newline character '\n' ko clean karna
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

    // Agar lengths hi barabar nahi hain, toh anagram nahi ho sakte
    if (len1 != len2) {
        printf("Not anagrams\n");
        return 0;
    }

    // 2. 256 size ka frequency counter (for all ASCII characters)
    int count[256] = {0};

    // 3. Frequency add aur subtract karo
    for (int i = 0; i < len1; i++) {
        count[(unsigned char)str1[i]]++;
        count[(unsigned char)str2[i]]--;
    }

    // 4. Check karo kya saare values zero hain
    int is_anagram = 1;
    for (int i = 0; i < 256; i++) {
        if (count[i] != 0) {
            is_anagram = 0;
            break;
        }
    }

    // 5. Output print karo as per format
    if (is_anagram) {
        printf("Anagrams\n");
    } else {
        printf("Not anagrams\n");
    }

    return 0;
}
