#include <stdio.h>

int main() {
    char str[1000];
    int vowels = 0, consonants = 0;

    // 1. fgets se space-sensitive string input lene ke liye
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    int i = 0;

    // 2. Loop tab tak chalega jab tak null character '\0' nahi mil jata
    while (str[i] != '\0') {
        char ch = str[i];

        // Check karenge ki character vowel hai ya nahi (both upper and lower cases)
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowels++;
        }
        // Agar vowel nahi hai, toh check karenge ki kya yeh ek valid alphabet hai
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            consonants++;
        }
        
        i++;
    }

    // 3. Exact sample output format mein print karna
    printf("Vowels=%d, Consonants=%d\n", vowels, consonants);

    return 0;
}
