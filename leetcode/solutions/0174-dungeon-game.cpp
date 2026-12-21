// LeetCode #174 - Dungeon Game
// Difficulty: Hard
// Approach: Reverse dynamic programming. dp[j] is the minimum health needed
// before entering the current cell; one row is sufficient.
// Time: O(m*n).
// Space: O(n).
#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int m = static_cast<int>(dungeon.size());
        int n = static_cast<int>(dungeon[0].size());
        const int INF = 1e9;
        vector<int> dp(n + 1, INF);
        dp[n - 1] = 1;

        for (int i = m - 1; i >= 0; --i) {
            for (int j = n - 1; j >= 0; --j) {
                int nextHealth = min(dp[j], dp[j + 1]);
                dp[j] = max(1, nextHealth - dungeon[i][j]);
            }
        }
        return dp[0];
    }
};
