// LeetCode #137 - Single Number II
// Difficulty: Medium
// Approach: Use two bitmasks (ones and twos) as a finite-state machine.
// Each bit tracks whether it has appeared once or twice; a third
// occurrence clears it from both masks. The remaining bits form the answer.
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ones = 0;
        int twos = 0;

        for (int num : nums) {
            ones = (ones ^ num) & ~twos;
            twos = (twos ^ num) & ~ones;
        }

        return ones;
    }
};
