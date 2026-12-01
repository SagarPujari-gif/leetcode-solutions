#include <stdio.h>
#include <stdlib.h>

// --- Copy for LeetCode ---
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* result = (int*)malloc(2 * sizeof(int));
    if (result == NULL) {
        *returnSize = 0;
        return NULL;
    }

    // Check every unique pair (i, j)
    for (int i = 0; i < numsSize - 1; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }

    *returnSize = 0;
    free(result);
    return NULL;
}
// --- Stop copying ---

void testTwoSum(const char* label, int* nums, int size, int target) {
    int returnSize = 0;
    int* ans = twoSum(nums, size, target, &returnSize);
    if (ans != NULL && returnSize == 2) {
        printf("%s -> [%d, %d]\n", label, ans[0], ans[1]);
        free(ans);
    } else {
        printf("%s -> No solution\n", label);
    }
}

int main(void) {
    int s1[] = {2, 7, 11, 15};
    testTwoSum("Sample 1", s1, 4, 9);          // Expected: [0, 1]

    int s2[] = {3, 2, 4};
    testTwoSum("Sample 2", s2, 3, 6);          // Expected: [1, 2]

    // Edge Case 1: Minimum size (2) with duplicate numbers
    int e1[] = {3, 3};
    testTwoSum("Edge 1 (duplicates)", e1, 2, 6); // Expected: [0, 1]

    // Edge Case 2: Negative values
    int e2[] = {-4, -1, 5, 9};
    testTwoSum("Edge 2 (negatives)", e2, 4, 4);  // Expected: [1, 2]

    return 0;
}