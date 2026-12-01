#include <stdio.h>

// --- Copy for LeetCode ---
int search(int* nums, int numsSize, int target) {
    int left = 0;
    int right = numsSize - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}
// --- Stop copying ---

int main(void) {
    int s1[] = {-1, 0, 3, 5, 9, 12};
    printf("Sample 1 (target 9)  -> %d\n", search(s1, 6, 9));   // Expected: 4
    printf("Sample 2 (target 2)  -> %d\n", search(s1, 6, 2));   // Expected: -1

    // Edge Case 1: Single-element array (found and not found)
    int e1[] = {5};
    printf("Edge 1a (single hit) -> %d\n", search(e1, 1, 5));   // Expected: 0
    printf("Edge 1b (single miss)-> %d\n", search(e1, 1, -5));  // Expected: -1

    // Edge Case 2: Target at first and last indices
    printf("Edge 2a (first idx)  -> %d\n", search(s1, 6, -1));  // Expected: 0
    printf("Edge 2b (last idx)   -> %d\n", search(s1, 6, 12));  // Expected: 5

    return 0;
}