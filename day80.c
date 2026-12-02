#include <stdio.h>

int main() {
    FILE *file = fopen("students.txt", "w");
    if (file == NULL) {
        return 1;
    }

    fprintf(file, "Asha 101 85\n");
    fprintf(file, "Ravi 102 92\n");
    fclose(file);

    file = fopen("students.txt", "r");
    if (file == NULL) {
        return 1;
    }

    char name[100];
    int roll;
    int marks;

    while (fscanf(file, "%99s %d %d", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %d\n", name, r
