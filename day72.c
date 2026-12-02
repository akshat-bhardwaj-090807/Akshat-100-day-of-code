#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *file = fopen("info.txt", "r");
    if (file == NULL) {
        return 1;
    }

    char buffer[256];
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);
    return 0;
}
