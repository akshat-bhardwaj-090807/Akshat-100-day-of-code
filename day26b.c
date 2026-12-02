#include <stdio.h>

int main() {

    int spacing[] = {0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}; 
    int total_stars = sizeof(spacing) / sizeof(spacing[0]);

    for (int i = 0; i < total_stars; i++) {
        
        for (int j = 0; j < spacing[i]; j++) {
            printf("\n");
        }
        printf("*\n");
    }

    return 0;
}
