#include <stdio.h>
#include <stdlib.h>

int main() {
    char input[256];
    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 1;
    }

    FILE *file = fopen("data.txt", "a");
    if (file == NULL) {
        return 1;
    }

    fprintf(file, "\n%s", input);
    fclose(file);

    printf("File updated successfully with appended text.\n");

    return 0;
}
