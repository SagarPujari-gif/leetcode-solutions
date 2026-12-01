#include <stdio.h>
#include <string.h>

// --- Copy for LeetCode ---
int lengthOfLongestSubstring(char* s) {
    int lastSeen[128];
    for (int i = 0; i < 128; i++) {
        lastSeen[i] = -1;
    }

    int left = 0;
    int maxLen = 0;
    int n = (int)strlen(s);

    // Expand right pointer and jump left pointer past any duplicate character
    for (int right = 0; right < n; right++) {
        unsigned char ch = (unsigned char)s[right];
        if (lastSeen[ch] >= left) {
            left = lastSeen[ch] + 1;
        }
        lastSeen[ch] = right;

        int currentLen = right - left + 1;
        if (currentLen > maxLen) {
            maxLen = currentLen;
        }
    }

    return maxLen;
}
// --- Stop copying ---

int main(void) {
    printf("Sample 1 (abcabcbb) -> %d\n", lengthOfLongestSubstring("abcabcbb")); // Expected: 3
    printf("Sample 2 (pwwkew)   -> %d\n", lengthOfLongestSubstring("pwwkew"));   // Expected: 3

    // Edge Case 1: Empty string
    printf("Edge 1 (empty)      -> %d\n", lengthOfLongestSubstring(""));         // Expected: 0

    // Edge Case 2: All identical characters
    printf("Edge 2 (bbbbb)      -> %d\n", lengthOfLongestSubstring("bbbbb"));    // Expected: 1

    return 0;
}