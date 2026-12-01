# 07. Maximum Subarray

- **LeetCode Link:** [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/)
- **Topic:** Basic Algorithms
- **Difficulty:** Medium

## Approach
Apply Kadane's Algorithm: iterate through the array while deciding at each element whether to extend the running subarray (`currentSum + nums[i]`) or start a fresh subarray at `nums[i]`, updating `maxSum` whenever a new peak is reached.

## Complexity
- **Time Complexity:** $O(n)$ — evaluates each element once.
- **Space Complexity:** $O(1)$ — tracks only `currentSum` and `maxSum`.

## Key Takeaway
Initializing `currentSum` and `maxSum` to `nums[0]` (instead of `0`) ensures all-negative arrays return the largest single element.