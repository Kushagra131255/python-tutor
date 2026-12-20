/*
 * LeetCode #167 — Two Sum II - Input Array Is Sorted
 * Difficulty: Medium
 * Approach: Use two pointers at opposite ends. Move the left pointer when
 * the sum is too small and the right pointer when it is too large.
 * Time Complexity: O(n).
 * Space Complexity: O(1).
 */
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0, right = (int)numbers.size() - 1;

        while (left < right) {
            int sum = numbers[left] + numbers[right];
            if (sum == target) return {left + 1, right + 1};
            if (sum < target) ++left;
            else --right;
        }
        return {};
    }
};