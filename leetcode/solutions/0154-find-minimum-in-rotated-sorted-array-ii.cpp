// LeetCode 154: Find Minimum in Rotated Sorted Array II
// Difficulty: Hard
// Approach: Binary search against the right endpoint. If mid is smaller/larger,
// discard the appropriate half; when equal, decrement right because duplicates
// prevent determining which side contains the minimum.
// Time: O(log n) average, O(n) worst case
// Space: O(1)

#include <vector>
using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
        int left = 0, right = static_cast<int>(nums.size()) - 1;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] < nums[right]) {
                right = mid;
            } else if (nums[mid] > nums[right]) {
                left = mid + 1;
            } else {
                --right;
            }
        }
        return nums[left];
    }
};
