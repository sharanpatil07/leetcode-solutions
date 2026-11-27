#include <stdio.h>
#include <stdbool.h>
#include <string.h>

// --- COPY ONLY THIS FUNCTION TO LEETCODE ---
bool isAnagram(char* s, char* t) {
    if (strlen(s) != strlen(t)) return false;

    int count[26] = {0};
    for (int i = 0; s[i] != '\0'; i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) return false;
    }
    return true;
}
// -------------------------------------------

int main() {
    // Test 1: Typical anagram
    printf("Test 1 (Expected 1): %d\n", isAnagram("anagram", "nagaram"));
    // Test 2: Edge case (different lengths / non-anagram)
    printf("Test 2 (Expected 0): %d\n", isAnagram("rat", "car"));
    return 0;
}