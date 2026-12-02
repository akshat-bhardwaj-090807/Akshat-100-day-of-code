#include <stdio.h>

enum TrafficLight {
    RED,
    YELLOW,
    GREEN,
    LIMIT
};

int main() {
    const char *names[] = {"RED", "YELLOW", "GREEN"};

    for (int i = RED; i < LIMIT; i++) {
        printf("%s=%d\n", names[i], i);
    }

    return 0;
}
