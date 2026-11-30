#include <algorithm>
#include <climits>
#include <string>
#include <vector>
using namespace std;

// LeetCode 115: Distinct Subsequences
// Difficulty: Hard
// Approach: Use one-dimensional DP where dp[j] counts ways to form the first
// j characters of t from the processed prefix of s. Scan j backwards so each
// source character is used at most once. Counts are capped at INT_MAX: because
// the problem guarantees the final answer fits in int, a larger partial count
// cannot be extended to the complete target without violating that guarantee.
// Time Complexity: O(m * n), where m = s.length() and n = t.length().
// Space Complexity: O(n) for the DP array.
class Solution {
public:
    int numDistinct(string s, string t) {
        const int targetLength = static_cast<int>(t.size());
        vector<int> dp(targetLength + 1, 0);
        dp[0] = 1;

        for (char ch : s) {
            for (int j = targetLength; j >= 1; --j) {
                if (ch == t[j - 1]) {
                    const long long ways =
                        static_cast<long long>(dp[j]) + dp[j - 1];
                    dp[j] = static_cast<int>(
                        min(ways, static_cast<long long>(INT_MAX))
                    );
                }
            }
        }

        return dp[targetLength];
    }
};
