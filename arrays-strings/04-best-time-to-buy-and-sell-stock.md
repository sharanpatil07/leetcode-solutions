## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
Tracked the lowest price seen so far (`minPrice`) in a single pass through the array. At each day, we calculate the potential profit (`prices[i] - minPrice`) and update `maxProfit` if it beats the previous best.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
When prices only decrease, `maxProfit` stays at `0`, handling the no-transaction edge case cleanly.