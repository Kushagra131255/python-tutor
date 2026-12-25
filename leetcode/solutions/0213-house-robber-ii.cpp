// Problem 213: House Robber II
// Difficulty: Medium
// Approach: Because the first and last houses are adjacent, solve two
// linear cases: rob from [0, n-2] or from [1, n-1].
// Time: O(n). Space: O(1) auxiliary.

#include <algorithm>
#include <vector>
using namespace std;

class Solution {
    int robRange(const vector<int>& nums, int left, int right) {
        int prev2 = 0, prev1 = 0;
        for (int i = left; i <= right; ++i) {
            int current = max(prev1, prev2 + nums[i]);
            prev2 = prev1;
            prev1 = current;
        }
        return prev1;
    }

public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];
        return max(robRange(nums, 0, n - 2),
                   robRange(nums, 1, n - 1));
    }
};
