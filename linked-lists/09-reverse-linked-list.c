#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

// --- COPY ONLY THIS FUNCTION TO LEETCODE ---
struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;
    while (curr != NULL) {
        struct ListNode* nextTemp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextTemp;
    }
    return prev;
}
// -------------------------------------------

int main() {
    // Test 1: 1 -> 2 -> NULL
    struct ListNode n2 = {2, NULL};
    struct ListNode n1 = {1, &n2};
    struct ListNode* res = reverseList(&n1);
    printf("Test 1 (Expected 2 1): %d %d\n", res->val, res->next->val);

    // Test 2: Edge case (empty list)
    printf("Test 2 (Expected 1 for NULL): %d\n", reverseList(NULL) == NULL);
    return 0;
}