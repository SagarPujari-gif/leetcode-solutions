#include <stdio.h>
#include <stdlib.h>

// --- Copy for LeetCode ---
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* result = (int*)malloc(numsSize * sizeof(int));
    if (result == NULL) {
        *returnSize = 0;
        return NULL;
    }
    *returnSize = numsSize;

    // Pass 1: Store prefix products (product of all elements to the left of i)
    int prefix = 1;
    for (int i = 0; i < numsSize; i++) {
        result[i] = prefix;
        prefix *= nums[i];
    }

    // Pass 2: Multiply by suffix products (product of all elements to the right of i)
    int suffix = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        result[i] *= suffix;
        suffix *= nums[i];
    }

    return result;
}
// --- Stop copying ---

void printArray(const char* label, int* arr, int size) {
    printf("%s -> [", label);
    for (int i = 0; i < size; i++) {
        printf("%d%s", arr[i], (i < size - 1) ? ", " : "");
    }
    printf("]\n");
}

int main(void) {
    int returnSize = 0;

    int s1[] = {1, 2, 3, 4};
    int* r1 = productExceptSelf(s1, 4, &returnSize);
    printArray("Sample 1", r1, returnSize);            // Expected: [24, 12, 8, 6]
    free(r1);

    // Edge Case 1: Array containing one zero and negative numbers
    int e1[] = {-1, 1, 0, -3, 3};
    int* r2 = productExceptSelf(e1, 5, &returnSize);
    printArray("Edge 1 (one zero)", r2, returnSize);   // Expected: [0, 0, 9, 0, 0]
    free(r2);

    // Edge Case 2: Array containing multiple zeros
    int e2[] = {0, 0};
    int* r3 = productExceptSelf(e2, 2, &returnSize);
    printArray("Edge 2 (two zeros)", r3, returnSize);  // Expected: [0, 0]
    free(r3);

    return 0;
}