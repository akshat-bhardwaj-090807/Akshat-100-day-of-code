#include <stdio.h>
#include <ctype.h>

void toSentenceCase(char *str) {
    int capitalize = 1;
    for (int i = 0; str[i] != '\0'; i++) {
        if (isspace((unsigned char)str[i])) {
            capitalize = 1;
            printf("%c", str[i]);
        } else {
            if (capitalize && isalpha((unsigned char)str[i])) {
                printf("%c", toupper((unsigned char)str[i]));
                capitalize = 0;
            } else {
                printf("%c", str[i]);
                capitalize = 0;
            }
        }
    }
    printf("\n");
}

int main() {
    char str1[] = "I am trying to build logic.";
    toSentenceCase(str1);

    char str2[] = "The classes are supposed to start early.";
    toSentenceCase(str2);

    char str3[] = "We are going to look at 26 different test cases.";
    toSentenceCase(str3);

return 0;
}