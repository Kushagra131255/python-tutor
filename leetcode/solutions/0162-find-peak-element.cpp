/*
 * LeetCode #162 — Find Peak Element
 * Difficulty: Medium
 * Approach: Binary search the slope. If nums[mid] < nums[mid + 1], a peak
 * exists to the right; otherwise a peak exists at mid or to its left.
 * Time Complexity: O(log n).
 * Space Complexity: O(1).
 */
#include <vector>
using namespace std;

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int left = 0, right = (int)nums.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] < nums[mid + 1]) left = mid + 1;
            else right = mid;
        }
        return left;
    }
};