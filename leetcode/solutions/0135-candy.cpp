// LeetCode #135: Candy
// Difficulty: Hard
// Approach: Two passes. Give each child one more candy than its left neighbor
// when the rating increases; then scan right-to-left and take the maximum of
// the current allocation and the right-neighbor requirement.
// Time Complexity: O(n)
// Space Complexity: O(n) for the candy allocation array.

#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = static_cast<int>(ratings.size());
        if (n == 0) return 0;

        vector<int> candies(n, 1);
        for (int i = 1; i < n; ++i) {
            if (ratings[i] > ratings[i - 1]) {
                candies[i] = candies[i - 1] + 1;
            }
        }

        for (int i = n - 2; i >= 0; --i) {
            if (ratings[i] > ratings[i + 1]) {
                candies[i] = max(candies[i], candies[i + 1] + 1);
            }
        }

        int total = 0;
        for (int count : candies) total += count;
        return total;
    }
};
