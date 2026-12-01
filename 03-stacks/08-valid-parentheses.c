#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// --- Copy for LeetCode ---
bool isValid(char* s) {
    int n = (int)strlen(s);
    if (n % 2 != 0) {
        return false;
    }

    char* stack = (char*)malloc((size_t)n * sizeof(char));
    if (stack == NULL) {
        return false;
    }

    int top = -1;

    for (int i = 0; i < n; i++) {
        char ch = s[i];
        if (ch == '(' || ch == '{' || ch == '[') {
            stack[++top] = ch;
        } else {
            if (top == -1) {
                free(stack);
                return false;
            }
            char open = stack[top--];
            if ((ch == ')' && open != '(') ||
                (ch == '}' && open != '{') ||
                (ch == ']' && open != '[')) {
                free(stack);
                return false;
            }
        }
    }

    bool valid = (top == -1);
    free(stack);
    return valid;
}
// --- Stop copying ---

int main(void) {
    printf("Sample 1 (\"()\")     -> %s\n", isValid("()") ? "true" : "false");      // true
    printf("Sample 2 (\"()[]{}\") -> %s\n", isValid("()[]{}") ? "true" : "false");  // true
    printf("Sample 3 (\"(]\")     -> %s\n", isValid("(]") ? "true" : "false");      // false

    // Edge Case 1: Starts with closing bracket
    printf("Edge 1 (\"]\")        -> %s\n", isValid("]") ? "true" : "false");       // false

    // Edge Case 2: Only opening brackets left unclosed
    printf("Edge 2 (\"(((\")      -> %s\n", isValid("(((") ? "true" : "false");     // false

    return 0;
}