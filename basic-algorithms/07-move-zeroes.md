## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
Shifted all non-zero elements to the front in-place using an `insertPos` write pointer, then filled the remaining positions at the end with zeroes.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Preserves the relative order of non-zero elements without extra memory.