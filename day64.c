#include <stdio;h>
#include <string.h>

int lengthOfLongestSubstring(char *s) {
    int n = strlen(s);
    int max_len = 0;
    int last_seen[256];
    
    for (int i = 0; i < 256; i++) {
        last_seen[i] = -1;
    }
    
    int start = 0;
    for (int end = 0; end < n; end++) {
        if (last_seen[(unsigned char)s[end]] >= start) {
            start = last_seen[(unsigned char)s[end]] + 1;
        }
        
        last_seen[(unsigned char)s[end]] = end;
        
        int current_len = end - start + 1;
        if (current_len > max_len) {
            max_len = current_len;
        }
    }
    
    return max_len;
}

int main() {
    char s1[] = "abcabcbb";
    printf("%d\n", lengthOfLongestSubstring(s1));

    char s2[] = "bbbbb";
    printf("%d\n", lengthOfLongestSubstring(s2));

    char s3[] = 
