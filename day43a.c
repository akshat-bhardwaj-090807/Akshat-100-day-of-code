#include <stdio.h>

int main() {
    char str[1000];

    // 1. Space-sensitive string read karne ke liye fgets use karenge
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    // 2. String ki length nikalna (without strlen)
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    // fgets aakhir mein newline '\n' read kar leta hai, use length se exclude karenge
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    // 3. Two-Pointer Swapping logic
    int start = 0;
    int end = len - 1;
    while (start < end) {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        
        start++;
        end--;
    }

    // 4. Reversed string ko print karna
    printf("%s\n", str);

    return 0;
}
