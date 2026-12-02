#include <stdio.h>

int main() {
    char sentence[1000];

    // 1. fgets se complete sentence input lo
    if (fgets(sentence, sizeof(sentence), stdin) == NULL) {
        return 0;
    }

    // fgets aakhir mein newline character '\n' read kar leta hai, use remove karo
    int total_len = 0;
    while (sentence[total_len] != '\0') {
        total_len++;
    }
    if (total_len > 0 && sentence[total_len - 1] == '\n') {
        sentence[total_len - 1] = '\0';
    }

    int max_len = 0;        // Sabse lambe word ki length
    int max_start_idx = 0;  // Sabse lambe word ki starting index

    int curr_len = 0;       // Current chal rahe word ki length
    int curr_start_idx = 0; // Current chal rahe word ki starting index

    int i = 0;

    // 2. Loop through the sentence (null terminator tak scan karenge)
    while (1) {
        char ch = sentence[i];

        // Agar space ya sentence ka end aa gaya hai, toh current word khatam
        if (ch == ' ' || ch == '\0') {
            if (curr_len > max_len) {
                max_len = curr_len;
                max_start_idx = curr_start_idx;
            }
            
            // Agar sentence khatam ho gaya, toh loop break karo
            if (ch == '\0') {
                break;
            }

            // Agle word ke liye variable reset karo
            curr_len = 0;
            curr_start_idx = i + 1;
        } else {
            // Agar normal character hai, toh current word ki length badhao
            curr_len++;
        }
        i++;
    }

    // 3. Sabse lamba word print karo character-by-character
    for (int j = 0; j < max_len; j++) {
        printf("%c", sentence[max_start_idx + j]);
    }
    printf("\n");

    return 0;
}
