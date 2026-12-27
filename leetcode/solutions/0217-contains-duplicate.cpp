// Problem 217: Contains Duplicate
// Difficulty: Easy
// Approach: Insert each value into a hash set; a failed insertion
// means the value has already appeared.
// Time: O(n) expected. Space: O(n).
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        for (int value : nums)
            if (!seen.insert(value).second) return true;
        return false;
    }
};
