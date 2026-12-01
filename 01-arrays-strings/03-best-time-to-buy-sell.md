# 03. Best Time to Buy and Sell Stock

- **LeetCode Link:** [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)
- **Topic:** Arrays & Strings
- **Difficulty:** Easy

## Approach
Maintain the minimum stock price seen up to the current day (`minPrice`). At each day, either update `minPrice` if a lower price appears or update `bestProfit` if selling today yields a higher profit.

## Complexity
- **Time Complexity:** $O(n)$ — inspects each day's price once.
- **Space Complexity:** $O(1)$ — uses only two integer tracking variables.

## Key Takeaway
Tracking a running prefix minimum lets you optimize a two-index buy/sell search into a single pass.