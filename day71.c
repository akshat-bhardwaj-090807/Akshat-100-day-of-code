#include <stdio.h>
#include <stdlib.h>

int main() {
    char name[100];
    int age;

    if (scanf("%99s %d", name, &age) != 2) {
        return 1;
    }

    FILE *file = fopen("info.txt", "w");
    if (file == NULL) {
        return 1;
    }

    fprintf(file, "Name: %s, Age: %d\n", name, age);
    fclose(file);

    printf("File created successfully! Data written to info.txt\n");

    return 0;
}
