## Problem: Two Sum (Easy)
**Link:** https://leetcode.com/problems/two-sum/

### Approach
Used a nested loop to check pairs of elements in the array to see if their sum equals the target. Returned the indices as soon as the matching pair was found.

### Complexity
- Time: O(n^2)
- Space: O(1)

### Notes
Checked `j = i + 1` in the inner loop so the same element is never used twice.