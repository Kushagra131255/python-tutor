// Problem 229: Majority Element II
// Difficulty: Medium
// Approach: Extended Boyer-Moore voting keeps at most two candidates,
// then a second pass verifies which candidates occur more than n/3 times.
// Time: O(n). Space: O(1) auxiliary (excluding the at-most-two results).
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int candidate1 = 0, candidate2 = 1;
        int count1 = 0, count2 = 0;

        for (int value : nums) {
            if (count1 > 0 && value == candidate1) {
                ++count1;
            } else if (count2 > 0 && value == candidate2) {
                ++count2;
            } else if (count1 == 0) {
                candidate1 = value;
                count1 = 1;
            } else if (count2 == 0) {
                candidate2 = value;
                count2 = 1;
            } else {
                --count1;
                --count2;
            }
        }

        count1 = count2 = 0;
        for (int value : nums) {
            if (value == candidate1) ++count1;
            else if (value == candidate2) ++count2;
        }

        vector<int> answer;
        int threshold = static_cast<int>(nums.size()) / 3;
        if (count1 > threshold) answer.push_back(candidate1);
        if (count2 > threshold) answer.push_back(candidate2);
        return answer;
    }
};
