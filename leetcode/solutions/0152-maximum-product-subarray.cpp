// LeetCode #152 - Maximum Product Subarray
// Difficulty: Medium
// Approach: Track the maximum and minimum product ending at each index.
//           Swap them when the current value is negative, then extend or
//           restart each product at the current value.
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int curMax = nums[0], curMin = nums[0];
        int answer = nums[0];

        for (int i = 1; i < static_cast<int>(nums.size()); ++i) {
            if (nums[i] < 0) swap(curMax, curMin);

            curMax = max(nums[i], curMax * nums[i]);
            curMin = min(nums[i], curMin * nums[i]);
            answer = max(answer, curMax);
        }
        return answer;
    }
};
