# 05. Product of Array Except Self

- **LeetCode Link:** [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/)
- **Topic:** Arrays & Strings
- **Difficulty:** Medium

## Approach
Compute the answer in two linear passes without using division. First fill `result[i]` with the product of all elements before index `i`, then sweep backward with a running `suffix` product to multiply each entry by the product of all elements after index `i`.

## Complexity
- **Time Complexity:** $O(n)$ — two linear passes over the array of size $n$.
- **Space Complexity:** $O(1)$ — uses only two scalar accumulators (`prefix` and `suffix`) besides the required output array.

## Key Takeaway
Splitting an array calculation into prefix and suffix passes handles zero elements cleanly without division.