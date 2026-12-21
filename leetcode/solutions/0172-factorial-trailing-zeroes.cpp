// LeetCode #172 - Factorial Trailing Zeroes
// Difficulty: Medium
// Approach: Count factors of 5 in n!, including repeated factors via powers of 5.
// Time: O(log_5 n).
// Space: O(1).
class Solution {
public:
    int trailingZeroes(int n) {
        int count = 0;
        while (n > 0) {
            n /= 5;
            count += n;
        }
        return count;
    }
};
