#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    int marks;
};

struct Student findTopStudent(struct Student arr[], int size) {
    int max_idx = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i].marks > arr[max_idx].marks) {
            max_idx = i;
        }
    }
    return arr[max_idx];
}

int main() {
    struct Student students[3];
    for (int i = 0; i < 3; i++) {
        if (scanf("%99s %d %d", students[i].name, &students[i].roll_no, &students[i].marks) != 3) {
            return 1;
        }
    }
    struct Student top = findTopStudent(students, 3);
    printf("Top Student: %s | Roll: %d | Marks: %d\n", top.name, top.roll_no, top.marks);
    return 0;
}
