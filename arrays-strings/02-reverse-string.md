## Problem: Reverse String (Easy)
**Link:** https://leetcode.com/problems/reverse-string/

### Approach
Used the two-pointer technique with `left` at index `0` and `right` at `sSize - 1`. Swapped characters at both pointers and moved them toward the center until they met.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Swapping in-place avoids allocating an extra array and handles single-character or empty strings cleanly without extra checks.