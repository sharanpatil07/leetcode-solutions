## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
Used vertical scanning by comparing characters column-by-column across all strings using the first string as a reference. As soon as a mismatch or end-of-string is found, we null-terminate the first string at that index and return it.

### Complexity
- Time: O(S) where S is the sum of all characters in all strings
- Space: O(1)

### Notes
In C, string literals are read-only, so local test cases must pass mutable `char[]` arrays rather than string literals.