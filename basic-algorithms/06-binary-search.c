#include <stdio.h>

// --- COPY ONLY THIS FUNCTION TO LEETCODE ---
int search(int* nums, int numsSize, int target) {
    int left = 0, right = numsSize - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) return mid;
        else if (nums[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}
// -------------------------------------------

int main() {
    int nums[] = {-1, 0, 3, 5, 9, 12};
    // Test 1: Target present
    printf("Test 1 (Expected 4): %d\n", search(nums, 6, 9));
    // Test 2: Edge case (target absent)
    printf("Test 2 (Expected -1): %d\n", search(nums, 6, 2));
    return 0;
}