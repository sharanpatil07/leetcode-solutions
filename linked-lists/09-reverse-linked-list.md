## Problem: Reverse Linked List (Easy)

**Link:** https://leetcode.com/problems/reverse-linked-list/

### Approach
Used three pointers (`prev`, `curr`, and `nextTemp`) to iteratively reverse each node's `next` link in one pass.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Saving `curr->next` before reassigning `curr->next = prev` prevents losing the rest of the list.