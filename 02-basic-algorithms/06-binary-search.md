# 06. Binary Search

- **LeetCode Link:** [Binary Search](https://leetcode.com/problems/binary-search/)
- **Topic:** Basic Algorithms
- **Difficulty:** Easy

## Approach
Maintain two boundary indices `left` and `right` and repeatedly compare the middle element `mid = left + (right - left) / 2` against `target`, discarding half of the remaining search space on every step.

## Complexity
- **Time Complexity:** $O(\log n)$ — halves the search interval on each iteration.
- **Space Complexity:** $O(1)$ — iterative implementation uses constant pointer variables.

## Key Takeaway
Computing `mid` as `left + (right - left) / 2` prevents signed integer overflow when `left + right` exceeds `INT_MAX`.