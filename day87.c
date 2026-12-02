#include <stdio.h>
#include <string.h>

enum Role {
    ADMIN,
    USER,
    GUEST
};

void checkRole(enum Role role) {
    switch (role) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
    }
}

int main() {
    char input[20];
    if (scanf("%19s", input) == 1) {
        if (strcmp(input, "ADMIN") == 0) {
            checkRole(ADMIN);
        } else if (strcmp(input, "USER") == 0) {
            check
Role(USER);
        } else if (strcmp(input, "GUEST") == 0) {
            checkRole(GUEST);
        }
    }
    return 0;
}
    