// LeetCode #153 - Find Minimum in Rotated Sorted Array
// Difficulty: Medium
// Approach: Binary search. Compare the middle value with the rightmost
// value; if it is larger, the minimum is to the right, otherwise it is
// at mid or to the left. Unique elements make this comparison decisive.
// Time Complexity: O(log n)
// Space Complexity: O(1)

class Solution {
public:
    int findMin(vector<int>& nums) {
        int left = 0;
        int right = static_cast<int>(nums.size()) - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] > nums[right]) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        return nums[left];
    }
};
