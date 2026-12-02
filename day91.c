#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    int marks;
};

int main() {
    struct Student s;

    if (scanf("Name: %99s", s.name) != 1) return 1;
    if (scanf(" Roll: %d", &s.roll_no) != 1) return 1;
    if (scanf(" Marks: %d", &s.marks) 
!= 1) return 1;     

    printf("Name: %s\n", s.name);
    printf("Roll: %d\n", s.roll_no);
    printf("Marks: %d\n", s.marks);

    return 0;
}           