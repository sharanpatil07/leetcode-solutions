## Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
Used a dynamic array stack to push opening brackets and pop them when encountering closing brackets to verify matching pairs in LIFO order.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Checked `top == -1` before popping to prevent underflow when a closing bracket appears first, and verified `top == -1` at the end so unclosed brackets return `false`.