#include <stdio.h>
#include <string.h>

enum Operation {
    ADD,
    SUBTRACT,
    MULTIPLY
};

void performOperation(enum Operation op, int num1, int num2) {
    switch (op) {
        case ADD:
            printf("%d\n", num1 + num2);
            break;
        case SUBTRACT:
            printf("%d\n", num1 - num2);
            break;
        case MULTIPLY:
            printf("%d\n", num1 * num2);
            break;
    }
}

int main() {
    char opStr[20];
    int num1, num2;

    if (scanf("%19s %d %d", opStr, &num1, &num2) == 3) {
        if (strcmp(opStr, "ADD") == 0) {
            performOperation(ADD, num1, num2);
        } else if (strcmp(opStr, "SUBTRACT") == 0) {
            performOperation(SUBTRACT, num1, num2);
        } else if (strcmp(opStr, "MULTIPLY") == 0) {
            performOperation(MULTIPLY, num1, num2);
        }
    }
    return 0;
}
