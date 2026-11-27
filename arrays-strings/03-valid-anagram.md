## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
Used a fixed-size frequency array of 26 integers for lowercase English letters. We increment counts for characters in `s` and decrement for characters in `t`, then verify all counts return to zero.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Checking `strlen(s) != strlen(t)` upfront exits early in O(1) after length calculation for mismatched lengths.