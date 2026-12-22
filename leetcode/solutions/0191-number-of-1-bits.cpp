// LeetCode #191: Number of 1 Bits
// Difficulty: Easy
// Approach: Brian Kernighan's bit trick clears the lowest set bit on each
// iteration, so the loop runs once for every 1 bit in the 32-bit integer.
// Time Complexity: O(k), where k is the number of set bits (O(32) worst case,
// which is O(1) for a fixed-width 32-bit integer).
// Space Complexity: O(1).

class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;
        while (n != 0) {
            n &= (n - 1);
            ++count;
        }
        return count;
    }
};
