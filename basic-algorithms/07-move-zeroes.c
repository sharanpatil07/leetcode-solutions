#include <stdio.h>

// --- COPY ONLY THIS FUNCTION TO LEETCODE ---
void moveZeroes(int* nums, int numsSize) {
    int insertPos = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[insertPos++] = nums[i];
        }
    }
    while (insertPos < numsSize) {
        nums[insertPos++] = 0;
    }
}
// -------------------------------------------

int main() {
    // Test 1: Typical case
    int a[] = {0, 1, 0, 3, 12};
    moveZeroes(a, 5);
    printf("Test 1 (Expected 1 3 12 0 0): %d %d %d %d %d\n", a[0], a[1], a[2], a[3], a[4]);

    // Test 2: Edge case (single zero)
    int b[] = {0};
    moveZeroes(b, 1);
    printf("Test 2 (Expected 0): %d\n", b[0]);
    return 0;
}