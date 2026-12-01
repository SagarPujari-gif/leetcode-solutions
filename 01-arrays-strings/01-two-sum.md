# 01. Two Sum

- **LeetCode Link:** [Two Sum](https://leetcode.com/problems/two-sum/)
- **Topic:** Arrays & Strings
- **Difficulty:** Easy

## Approach
Use two nested loops to inspect each unique pair `(i, j)` where `j > i`. When `nums[i] + nums[j] == target`, store both indices in a `malloc`-allocated array of size 2 and set `*returnSize = 2`.

## Complexity
- **Time Complexity:** $O(n^2)$ — checks up to $\frac{n(n-1)}{2}$ pairs.
- **Space Complexity:** $O(1)$ — uses only constant auxiliary memory outside the output array.

## Key Takeaway
In C on LeetCode, returned arrays must be dynamically allocated on the heap and paired with `*returnSize`.