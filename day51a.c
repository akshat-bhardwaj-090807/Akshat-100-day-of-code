#include <stdio.h>

int main() {
    char sentence[1000];
    if (fgets(sentence, sizeof(sentence), stdin) == NULL) return 0;

    int total_len = 0;
    while (sentence[total_len] != '\0') total_len++;
    if (total_len > 0 && sentence[total_len - 1] == '\n') {
        sentence[total_len - 1] = '\0';
    }

    int max_len = 0, max_start_idx = 0;
    int curr_len = 0, curr_start_idx = 0;
    int i = 0;

    while (1) {
        char ch = sentence[i];
        if (ch == ' ' || ch == '\0') {
            if (curr_len > max_len) {
                max_len = curr_len;
                max_start_idx = curr_start_idx;
            }
            if (ch == '\0') break;
            curr_len = 0;
            curr_start_idx = i + 1;
        } else {
            curr_len++;
        }
        i++;
    }

    for (int j = 0; j < max_len; j++) {
        printf("%c", sentence[max_start_idx + j]);
    }
    printf("\n");

    return 0;
}
