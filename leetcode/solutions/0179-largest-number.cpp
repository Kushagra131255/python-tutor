// LeetCode #179 - Largest Number
// Difficulty: Medium
// Approach: Sort strings by whether a+b is lexicographically greater than b+a.
// This ordering maximizes the concatenated result.
// Time: O(n log n * k), where k is the maximum number length.
// Space: O(n*k) for string storage and sorting.
// If the first sorted value is "0", all values are zero.
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string> values;
        values.reserve(nums.size());
        for (int x : nums) values.push_back(to_string(x));

        sort(values.begin(), values.end(), [](const string& a, const string& b) {
            return a + b > b + a;
        });

        if (values[0] == "0") return "0";

        string result;
        for (const string& value : values) result += value;
        return result;
    }
};
