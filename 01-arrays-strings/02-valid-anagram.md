# 02. Valid Anagram

- **LeetCode Link:** [Valid Anagram](https://leetcode.com/problems/valid-anagram/)
- **Topic:** Arrays & Strings
- **Difficulty:** Easy

## Approach
First verify that both strings have equal length. Then use a fixed 26-element integer frequency array to increment character counts for `s` and decrement them for `t`, confirming all counts return to zero.

## Complexity
- **Time Complexity:** $O(n)$ — single pass over both strings of length $n$.
- **Space Complexity:** $O(1)$ — fixed 26-integer frequency table regardless of input size.

## Key Takeaway
Fixed-size frequency arrays eliminate the need for $O(n \log n)$ sorting when input characters come from a known alphabet.