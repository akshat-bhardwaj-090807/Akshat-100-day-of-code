#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    int marks;
};

int main() {
    struct Student students[3];
    int topper_idx = 0;

    for (int i = 0; i < 3; i++) {
        if (scanf("%99s %d %d", students[i].name, &students[i].roll_no, &students[i].marks) != 3) {
            return 1;
        }
        if (students[i].marks > students[topper_idx].marks) {
            topper_idx = i;
        }
    }

    printf("Topper: %s (Marks: %d)\n", students[topper_idx].name, students[topper_idx].marks);

    return 0;
}
