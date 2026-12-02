#include <stdio.h>

int main() {
    int n;

    // User se input lene ke liye
    if (scanf("%d", &n) != 1) {
        return 1; 
    }

    // 1 se lekar n tak loop chalayenge
    for (int i = 2; i <= n; i++) {
        int is_prime = 1; // Maan lete hain ki number prime hai

        // Check karenge ki kya 'i' kisi aur number se divide hota hai
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                is_prime = 0; // Agar divide ho gaya, toh prime nahi hai
                break;       // Loop se bahar niklo
            }
        }

        // Agar check pass ho gaya, toh number prime hai aur use print kar do
        if (is_prime == 1) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
