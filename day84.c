#include <stdio.h>
#include <string.h>

enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

void printMessage(enum Status status) {
    switch (status) {
        case SUCCESS:
            printf("Operation successful\n");
            break;
        case FAILURE:
            printf("Operation failed\n");
            break;
        case TIMEOUT:
            printf("Operation timed out\n");
            break;
    }
}

int main() {
    char input[20];
    if (scanf("%19s", input) == 1) {
        if (strcmp(input, "SUCCESS") == 0) {
            printMessage(SUCCESS);
        } else if (strcmp(input, "FAILURE") == 0) {
            printMessage(FAILURE);
        } else if (strcmp(input, "TIMEOUT") == 0) {
            printMessage(TIMEOUT);
        }
    }
    return 0;
}
