#include <stdio.h>

// --- Copy for LeetCode ---
int maxSubArray(int* nums, int numsSize) {
    int currentSum = nums[0];
    int maxSum = nums[0];

    // Kadane's Algorithm: extend existing subarray or restart at nums[i]
    for (int i = 1; i < numsSize; i++) {
        if (currentSum + nums[i] > nums[i]) {
            currentSum = currentSum + nums[i];
        } else {
            currentSum = nums[i];
        }

        if (currentSum > maxSum) {
            maxSum = currentSum;
        }
    }

    return maxSum;
}
// --- Stop copying ---

int main(void) {
    int s1[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    printf("Sample 1 -> %d\n", maxSubArray(s1, 9));               // Expected: 6

    // Edge Case 1: All negative numbers
    int e1[] = {-5, -2, -9, -1};
    printf("Edge 1 (all negative) -> %d\n", maxSubArray(e1, 4));  // Expected: -1

    // Edge Case 2: Single-element array
    int e2[] = {42};
    printf("Edge 2 (single item)  -> %d\n", maxSubArray(e2, 1));  // Expected: 42

    return 0;
}