// Problem 209: Minimum Size Subarray Sum
// Difficulty: Medium
// Approach: Sliding window; expand the right edge and shrink the left edge
// while the positive-number window reaches the target.
// Time: O(n). Space: O(1).

#include <algorithm>
#include <climits>
#include <vector>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0, sum = 0, answer = INT_MAX;
        for (int right = 0; right < (int)nums.size(); ++right) {
            sum += nums[right];
            while (sum >= target) {
                answer = min(answer, right - left + 1);
                sum -= nums[left++];
            }
        }
        return answer == INT_MAX ? 0 : answer;
    }
};
