#include <stdio.h>

// --- Copy for LeetCode ---
int maxProfit(int* prices, int pricesSize) {
    if (pricesSize <= 1) {
        return 0;
    }

    int minPrice = prices[0];
    int bestProfit = 0;

    // Track lowest buy price so far and maximum profit if sold today
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else if (prices[i] - minPrice > bestProfit) {
            bestProfit = prices[i] - minPrice;
        }
    }

    return bestProfit;
}
// --- Stop copying ---

int main(void) {
    int s1[] = {7, 1, 5, 3, 6, 4};
    printf("Sample 1 -> %d\n", maxProfit(s1, 6));               // Expected: 5

    // Edge Case 1: Strictly decreasing prices (no profit possible)
    int e1[] = {7, 6, 4, 3, 1};
    printf("Edge 1 (decreasing) -> %d\n", maxProfit(e1, 5));    // Expected: 0

    // Edge Case 2: Single day price array
    int e2[] = {5};
    printf("Edge 2 (single day) -> %d\n", maxProfit(e2, 1));    // Expected: 0

    return 0;
}