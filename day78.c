#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *file = fopen("text.txt", "r");
    if (file == NULL) {
        return 1;
    }

    int vowels = 0;
    int consonants = 0;
    int ch;

    while ((ch = fgetc(file)) != EOF) {
        if (isalpha(ch)) {
            char lower_ch = tolower(ch);
            if (lower_ch == 'a' || lower_ch == 'e' || lower_ch == 'i' || lower_ch == 'o' || lower_ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    fclose(file);

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    return 0;
}
