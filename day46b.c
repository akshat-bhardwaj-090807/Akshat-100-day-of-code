#include <stdio.h>

int main() {
    char str[1000];

    // 1. Space-sensitive string input lene ke liye fgets
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    // 2. Lowercase letters ('a' to 'z') ke liye visited array (hash map)
    int visited[26] = {0}; 
    int found = 0;

    int i = 0;
    // 3. Left-to-right string ko scan karo
    while (str[i] != '\0') {
        char ch = str[i];

        // Sirf lowercase alphabets ko check karna hai
        if (ch >= 'a' && ch <= 'z') {
            int index = ch - 'a'; // 'a' -> 0, 'b' -> 1, ..., 'z' -> 25

            // Agar ye character pehle dekha ja chuka hai, toh yahi hamara answer hai
            if (visited[index] == 1) {
                printf("%c\n", ch);
                found = 1;
                break; // Pehla repeating milte hi loop se bahar
            }

            // Agar pehli baar aaya hai, toh mark as visited
            visited[index] = 1;
        }
        i++;
    }

    // Agar koi bhi repeating lowercase character nahi mila
    if (!found) {
        printf("No repeating character found\n");
    }

    return 0;
}
