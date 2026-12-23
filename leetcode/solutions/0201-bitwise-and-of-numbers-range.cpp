// Problem 201: Bitwise AND of Numbers Range
// Difficulty: Medium
// Approach: Shift both bounds right until their common binary prefix remains,
// then restore the removed zero bits.
// Time: O(32) = O(1) for 32-bit integers. Space: O(1).

class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        int shifts = 0;
        while (left < right) {
            left >>= 1;
            right >>= 1;
            ++shifts;
        }
        return left << shifts;
    }
};
