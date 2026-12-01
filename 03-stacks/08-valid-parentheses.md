# 08. Valid Parentheses

- **LeetCode Link:** [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/)
- **Topic:** Stacks
- **Difficulty:** Easy

## Approach
Allocate a character array stack of length `n`. Push every opening bracket (`(`, `{`, `[`) onto the stack, and whenever a closing bracket appears, pop the top element and verify that it matches the corresponding opening bracket.

## Complexity
- **Time Complexity:** $O(n)$ — each character is pushed and popped at most once.
- **Space Complexity:** $O(n)$ — worst-case stack size when all characters are opening brackets.

## Key Takeaway
Always free dynamically allocated stack memory on every early-return branch in C to prevent memory leaks.