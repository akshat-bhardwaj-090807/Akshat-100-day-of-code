#include <stdio.h>
#include <string.h>

enum TrafficLight {
    RED,
    YELLOW,
    GREEN
};

void checkLight(enum TrafficLight light) {
    switch (light) {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
    }
}

int main() {
    char input[20];
    if (scanf("%19s", input) == 1) {
        if (strcmp(input, "RED") == 0) {
            checkLight(RED);
        } else if (strcmp(input, "YELLOW") == 0) {
            checkLight(YELLOW);
        } else if (strcmp(input, "GREEN") == 0) {
            checkLight(GREEN);
        }
    }
return 0;
}