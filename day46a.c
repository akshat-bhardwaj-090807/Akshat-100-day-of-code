#include <stdio.h>

int main() {
    char str[1000];

    // 1. fgets se space-sensitive string input lene ke liye
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    int write_index = 0;
    int read_index = 0;

    // 2. String ko traverse karke in-place copy karenge
    while (str[read_index] != '\0') {
        char ch = str[read_index];

        // Check karenge ki current character vowel hai ya nahi (both cases)
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            // Vowel hai, toh ise skip kar do (write_index ko nahi badhayenge)
        } else {
            // Non-vowel character hai, toh ise write_index par save karke aage badho
            str[write_index] = str[read_index];
            write_index++;
        }
        read_index++;
    }
    
    // Naya null-terminator laga do jahan filtering khatam hui
    str[write_index] = '\0';

    // 3. Modified string ko print karo
    printf("%s", str);

    return 0;
}
