/*
 * LeetCode #164 — Maximum Gap
 * Difficulty: Medium
 * Approach: Use bucket sort. The maximum gap is at least
 * ceil((max - min) / (n - 1)); compare each non-empty bucket with the
 * previous non-empty bucket.
 * Time Complexity: O(n) expected.
 * Space Complexity: O(n).
 */
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n = nums.size();
        if (n < 2) return 0;

        int mn = *min_element(nums.begin(), nums.end());
        int mx = *max_element(nums.begin(), nums.end());
        if (mn == mx) return 0;

        long long width = max(1LL, ((long long)mx - mn + n - 2) / (n - 1));
        int count = ((long long)mx - mn) / width + 1;
        vector<long long> low(count, LLONG_MAX), high(count, LLONG_MIN);

        for (int x : nums) {
            int i = ((long long)x - mn) / width;
            low[i] = min(low[i], (long long)x);
            high[i] = max(high[i], (long long)x);
        }

        long long best = 0, previous = mn;
        for (int i = 0; i < count; ++i) {
            if (low[i] == LLONG_MAX) continue;
            best = max(best, low[i] - previous);
            previous = high[i];
        }
        return (int)best;
    }
};