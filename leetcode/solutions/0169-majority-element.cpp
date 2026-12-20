// LeetCode #169 - Majority Element
// Difficulty: Easy
// Approach: Boyer-Moore voting cancels pairs of different values. Since a
// majority element is guaranteed, the final candidate is the answer.
// Time: O(n)
// Space: O(1)

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0;
        int count = 0;

        for (int num : nums) {
            if (count == 0) {
                candidate = num;
                count = 1;
            } else if (num == candidate) {
                ++count;
            } else {
                --count;
            }
        }
        return candidate;
    }
};
