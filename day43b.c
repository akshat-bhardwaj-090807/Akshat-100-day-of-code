#include <stdio.h>

int main() {
    char str[1000];

    // 1. fgets se space-sensitive input lene ke liye
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    // 2. String ki length calculate karna
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    // fgets aakhir mein newline '\n' read kar leta hai, use hatane ke liye
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    // 3. Two-Pointer Comparison Logic
    int start = 0;
    int end = len - 1;
    int is_palindrome = 1; // Shuruat mein palindrome maan lete hain (True)

    while (start < end) {
        if (str[start] != str[end]) {
            is_palindrome = 0; // Mismatch hote hi flag ko 0 set karo
            break;             // Aur aage check karne ki zaroorat nahi hai
        }
        start++;
        end--;
    }

    // 4. Exact output format as per sample test case
    if (is_palindrome) {
        printf("Palindrome\n");
    } else {
        printf("Not palindrome\n");
    }

    return 0;
}
