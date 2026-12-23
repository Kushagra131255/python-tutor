// Problem 198: House Robber
// Difficulty: Medium
// Approach: DP with two rolling states: best through the previous house,
// and best through the house before that.
// Time: O(n). Space: O(1) auxiliary.

#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        int prev2 = 0, prev1 = 0;
        for (int money : nums) {
            int current = max(prev1, prev2 + money);
            prev2 = prev1;
            prev1 = current;
        }
        return prev1;
    }
};
