#include <stdio.h>
#include <stdlib.h>

int main() {
    char source_name[100];
    char dest_name[100];

    if (scanf("%99s %99s", source_name, dest_name) != 2) {
        return 1;
    }

    FILE *source = fopen(source_name, "r");
    if (source == NULL) {
        return 1;
    }

    FILE *dest = fopen(dest_name, "w");
    if (dest == NULL) {
        fclose(source);
        return 1;
    }

    int ch;
    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, dest);
    }

    fclose(source);
    fclose(dest);

    printf("File copied successfully to %s\n", dest_name);

    return 0;
}
