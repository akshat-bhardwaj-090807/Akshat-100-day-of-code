#include <stdio.h>

int main() {
    char str[1000];
    int spaces = 0, digits = 0, special = 0;

    // 1. fgets ka use karenge taaki spaces aur special characters sahi se read ho sakein
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    int i = 0;

    // 2. Loop tab tak chalega jab tak null character '\0' nahi mil jata
    while (str[i] != '\0') {
        char ch = str[i];

        // System ke read kiye huye newline character ko skip karenge
        if (ch == '\n') {
            i++;
            continue;
        }

        // Category 1: Space check
        if (ch == ' ') {
            spaces++;
        }
        // Category 2: Digit check
        else if (ch >= '0' && ch <= '9') {
            digits++;
        }
        // Alphabets check (inhe count nahi karna hai, bas skip karna hai)
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            // Do nothing, normal alphabets are ignored as per problem scope
        }
        // Category 3: Special Character (jo na space hai, na digit, aur na alphabet)
        else {
            special++;
        }

        i++;
    }

    // 3. Exact sample output format mein print karna
    printf("Spaces=%d, Digits=%d, Special=%d\n", spaces, digits, special);

    return 0;
}
