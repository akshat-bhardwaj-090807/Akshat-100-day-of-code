#include <stdio.h>
#include <stdlib.h>

int main() {
    char filename[100];
    if (scanf("%99s", filename) != 1) {
        return 1;
    }

    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error: File does not exist!\n");
        return 0;
    }

    printf("File opened successfully.\n");

    int ch;
    while ((ch = fgetc(file)) != EOF) {
        putchar(ch);
    }
    printf("\n");

    fclose(file);
    return 0;
}
