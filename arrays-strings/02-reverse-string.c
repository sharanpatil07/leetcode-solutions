#include <stdio.h>
#include <string.h>

// Copy ONLY this function to LeetCode
void reverseString(char* s, int sSize) {
    int left = 0;
    int right = sSize - 1;
    
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

// Local Test Cases
int main() {
    // Test Case 1: Typical word
    char s1[] = "hello";
    reverseString(s1, strlen(s1));
    printf("Test 1 (Typical): %s\n", s1); // Expected: olleh

    // Test Case 2: Edge case (single character)
    char s2[] = "A";
    reverseString(s2, strlen(s2));
    printf("Test 2 (Edge): %s\n", s2);    // Expected: A

    return 0;
}