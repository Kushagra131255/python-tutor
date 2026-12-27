// Problem 219: Contains Duplicate II
// Difficulty: Easy
// Approach: Store the latest index for each value and check whether
// the current occurrence is within k positions of its previous one.
// Time: O(n) expected. Space: O(n).
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> lastIndex;
        for (int i = 0; i < (int)nums.size(); ++i) {
            auto it = lastIndex.find(nums[i]);
            if (it != lastIndex.end() && i - it->second <= k)
                return true;
            lastIndex[nums[i]] = i;
        }
        return false;
    }
};
