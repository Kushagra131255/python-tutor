// LeetCode #136: Single Number
// Difficulty: Easy
// Approach: XOR every value. Equal pairs cancel because x ^ x == 0,
// while XOR with zero leaves a value unchanged. The unpaired value remains.
// Time Complexity: O(n), one pass through the array.
// Space Complexity: O(1), one accumulator.

#include <vector>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int answer = 0;
        for (int value : nums) {
            answer ^= value;
        }
        return answer;
    }
};
