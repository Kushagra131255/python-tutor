// LeetCode #231 - Power of Two
// Difficulty: Easy
// Approach: A positive power of two has exactly one set bit. Clearing its
// lowest set bit with n & (n - 1) must therefore produce zero.
// Time Complexity: O(1)
// Space Complexity: O(1)

class Solution {
public:
    bool isPowerOfTwo(int n) {
        return n > 0 && (n & (n - 1)) == 0;
    }
};
