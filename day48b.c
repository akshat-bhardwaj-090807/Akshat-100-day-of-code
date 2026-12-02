#include <stdio.h>

// Helper function: Kisi bhi string segment ko in-place reverse karne ke liye
void reverse_segment(char str[], int start, int end) {
    while (start < end) {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

int main() {
    char sentence[1000];

    // 1. fgets se complete sentence input lo
    if (fgets(sentence, sizeof(sentence), stdin) == NULL) {
        return 0;
    }

    // Trailing newline '\n' ko remove karo agar fgets ne read kiya hai
    int len = 0;
    while (sentence[len] != '\0') {
        len++;
    }
    if (len > 0 && sentence[len - 1] == '\n') {
        sentence[len - 1] = '\0';
    }

    int start = 0;
    int i = 0;

    // 2. Loop tab tak chalega jab tak null character nahi aata
    while (1) {
        // Agar space mila ya string ka end mila, toh current word khatam
        if (sentence[i] == ' ' || sentence[i] == '\0') {
            // Hum start se lekar (i - 1) tak ke segment ko reverse karenge
            reverse_segment(sentence, start, i - 1);
            
            // Agle word ka start index set karo
            start = i + 1;
        }

        // Agar sentence khatam ho gaya, toh loop break karo
        if (sentence[i] == '\0') {
            break;
        }
        i++;
    }

    // 3. Modified sentence ko print karo
    printf("%s\n", sentence);

    return 0;
}
