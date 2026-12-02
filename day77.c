#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *source = fopen("input.txt", "r");
    if (source == NULL) {
        return 1;
    }

    FILE *dest = fopen("output.txt", "w");
    if (dest == NULL) {
        fclose(source);
        return 1;
    }

    int ch;
    while ((ch = fgetc(source)) != EOF) {
        fputc(toupper(ch), dest);
    }

    fclose(source);
    fclose(dest);

    return 0;
}
``
