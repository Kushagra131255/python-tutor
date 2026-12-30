// Problem 228: Summary Ranges
// Difficulty: Easy
// Approach: Walk through the sorted unique array, extending each range
// while consecutive values differ by exactly one.
// Time: O(n). Space: O(1) auxiliary, excluding the output.
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> answer;
        int n = nums.size();

        for (int i = 0; i < n;) {
            int start = i;
            while (i + 1 < n && nums[i] != INT_MAX &&
                   nums[i + 1] == nums[i] + 1) {
                ++i;
            }

            string range = to_string(nums[start]);
            if (i > start)
                range += "->" + to_string(nums[i]);
            answer.push_back(range);
            ++i;
        }
        return answer;
    }
};
