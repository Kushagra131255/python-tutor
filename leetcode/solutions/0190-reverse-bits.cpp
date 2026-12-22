// LeetCode #190: Reverse Bits
// Difficulty: Easy
// Approach: Shift the result left and append the least-significant bit of n for 32 rounds.
// Time: O(1) (32 iterations)
// Space: O(1)
class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t result = 0;
        for (int i = 0; i < 32; ++i) {
            result = (result << 1) | (n & 1U);
            n >>= 1;
        }
        return result;
    }
};
