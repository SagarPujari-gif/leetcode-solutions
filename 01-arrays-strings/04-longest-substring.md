# 04. Longest Substring Without Repeating Characters

- **LeetCode Link:** [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/)
- **Topic:** Arrays & Strings
- **Difficulty:** Medium

## Approach
Use a sliding window `[left, right]` combined with a 128-element ASCII lookup array (`lastSeen`) storing each character's most recent index. When a character repeats inside the current window, advance `left` directly to `lastSeen[ch] + 1`.

## Complexity
- **Time Complexity:** $O(n)$ — each character is visited once by the `right` pointer.
- **Space Complexity:** $O(1)$ — fixed 128-integer lookup table for ASCII characters.

## Key Takeaway
Storing last-seen indices lets a sliding window jump over duplicates in $O(1)$ time instead of shrinking step-by-step.