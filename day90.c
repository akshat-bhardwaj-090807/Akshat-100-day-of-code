#include <stdio.h>
#include <string.h>

enum Gender {
    MALE,
    FEMALE,
    OTHER
};

struct Person {
    enum Gender gender;
};

int main() {
    char input[20];
    if (scanf("%19s", input) == 1) {
        struct Person p;
        if (strcmp(input, "Gender=MALE") == 0 || strcmp(input, "MALE") == 0) {
            p.gender = MALE;
        } else if (strcmp(input, "Gender=FEMALE") == 0 || strcmp(input, "FEMALE") == 0) {
            p.gender = FEMALE;
        } else {
            p.gender = OTHER;
        }

        switch (p.gender) {
            case MALE:
                printf("Male\n");
                break;
            case FEMALE:
                printf("Female\n");
                break;
            case OTHER:
                printf("Other\n");
                break;
        }
    }
    return 0;
}
