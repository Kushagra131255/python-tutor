// LeetCode #189: Rotate Array
// Difficulty: Medium
// Approach: Reverse the whole array, then reverse the first k and remaining n-k elements.
// Time: O(n)
// Space: O(1) auxiliary
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = static_cast<int>(nums.size());
        if (n == 0) return;
        k %= n;
        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin() + k);
        reverse(nums.begin() + k, nums.end());
    }
};
