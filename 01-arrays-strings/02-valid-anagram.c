#include <stdbool.h>
#include <stdio.h>
#include <string.h>

// --- Copy for LeetCode ---
bool isAnagram(char* s, char* t) {
    int lenS = (int)strlen(s);
    int lenT = (int)strlen(t);
    if (lenS != lenT) {
        return false;
    }

    int freq[26] = {0};

    // Increment counts for s and decrement counts for t
    for (int i = 0; i < lenS; i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            return false;
        }
    }

    return true;
}
// --- Stop copying ---

int main(void) {
    printf("Sample 1 (anagram/nagaram) -> %s\n", isAnagram("anagram", "nagaram") ? "true" : "false"); // true
    printf("Sample 2 (rat/car)         -> %s\n", isAnagram("rat", "car") ? "true" : "false");         // false

    // Edge Case 1: Different string lengths
    printf("Edge 1 (diff length)       -> %s\n", isAnagram("a", "ab") ? "true" : "false");            // false

    // Edge Case 2: Single matching character
    printf("Edge 2 (single char)       -> %s\n", isAnagram("z", "z") ? "true" : "false");             // true

    return 0;
}