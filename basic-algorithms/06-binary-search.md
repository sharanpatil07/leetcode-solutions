## Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Approach
Used `left` and `right` pointers to halve the sorted search space on every iteration by comparing the middle element with `target`.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Used `left + (right - left) / 2` to prevent integer overflow.