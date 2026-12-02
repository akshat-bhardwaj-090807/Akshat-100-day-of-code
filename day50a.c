#include <stdio.h>

int main() {
    char date_str[100];
    int day, month, year;

    // 1. Date string input lo
    if (scanf("%99s", date_str) != 1) {
        return 1;
    }

    // 2. sscanf se day, month aur year ko parse (extract) karo
    // %d/%d/%d format match karega integer/integer/integer ko slash ke beech mein
    if (sscanf(date_str, "%d/%d/%d", &day, &month, &year) == 3) {
        
        // 3. Check karo agar month 4 (April) hai toh uske according print karo
        if (month == 4) {
            // %02d se day hamesha 2 digits mein print hoga (e.g., 05 instead of 5)
            printf("%02d-Apr-%d\n", day, year);
        } else {
            // Agar future mein dusre months bhi aayein, toh unka logic yahan handle ho sakta hai
            printf("%02d-%02d-%d\n", day, month, year);
        }
    }

    return 0;
}
