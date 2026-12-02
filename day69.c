#include <stdio.h>
#include <stdlib.h>

void findRepeatedElement(int nums[], int n) {
    int max_val = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] > max_val) {
            max_val = nums[i];
        }
    }

    int *visited = (int *)calloc(max_val + 1, sizeof(int));
    
    for (int i = 0; i < n; i++) {
        if (visited[nums[i]] == 1
) {
            printf("%d\n", nums[i]);
            free(visited);
            return;
        }
        visited[nums[i]] = 1;
    }
    free(visited);
}