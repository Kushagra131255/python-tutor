#include <algorithm>
#include <climits>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> values(nums.begin(), nums.end());
        int best = 0;

        for (int x : values) {
            if (x != INT_MIN && values.count(x - 1)) continue;

            int length = 1;
            int current = x;
            while (current != INT_MAX && values.count(current + 1)) {
                ++current;
                ++length;
            }
            best = max(best, length);
        }
        return best;
    }
};
