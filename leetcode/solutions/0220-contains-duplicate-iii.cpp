// Problem 220: Contains Duplicate III
// Difficulty: Hard
// Approach: Maintain an ordered sliding window of at most indexDiff
// previous values; lower_bound checks the permitted value interval.
// Time: O(n log min(n, indexDiff)). Space: O(min(n, indexDiff)).
#include <set>
#include <vector>
using namespace std;

class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff,
                                       int valueDiff) {
        if (indexDiff <= 0 || valueDiff < 0) return false;

        multiset<long long> window;
        for (int i = 0; i < (int)nums.size(); ++i) {
            long long value = nums[i];
            auto it = window.lower_bound(value - valueDiff);
            if (it != window.end() && *it <= value + valueDiff)
                return true;

            window.insert(value);
            if ((int)window.size() > indexDiff)
                window.erase(window.find(nums[i - indexDiff]));
        }
        return false;
    }
};
