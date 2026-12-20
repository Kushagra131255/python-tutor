/*
 * LeetCode #163 — Missing Ranges
 * Difficulty: Easy (Premium)
 * Approach: Track the next uncovered value. Emit a range before each value
 * that creates a gap, then check the remaining suffix.
 * Time Complexity: O(n).
 * Space Complexity: O(1) auxiliary, excluding the output.
 */
#include <vector>
#include <string>
using namespace std;

class Solution {
    string format(long long a, long long b) {
        return a == b ? to_string(a) : to_string(a) + "->" + to_string(b);
    }

public:
    vector<string> findMissingRanges(vector<int>& nums, int lower, int upper) {
        vector<string> ans;
        long long next = lower;

        for (int x : nums) {
            if (next < x) ans.push_back(format(next, (long long)x - 1));
            next = (long long)x + 1;
        }

        if (next <= upper) ans.push_back(format(next, upper));
        return ans;
    }
};