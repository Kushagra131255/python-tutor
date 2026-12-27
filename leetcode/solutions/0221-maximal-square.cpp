// Problem 221: Maximal Square
// Difficulty: Medium
// Approach: 1D dynamic programming. For each '1' cell, the largest
// square ending there has side 1 + min(above, left, upper-left).
// Track the previous row's upper-left value while updating in place.
// Time: O(m * n). Space: O(n), where m and n are matrix dimensions.

#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return 0;

        int rows = matrix.size();
        int cols = matrix[0].size();
        vector<int> dp(cols + 1, 0);
        int maxSide = 0;

        for (int r = 1; r <= rows; ++r) {
            int diagonal = 0;
            for (int c = 1; c <= cols; ++c) {
                int above = dp[c];
                if (matrix[r - 1][c - 1] == '1') {
                    dp[c] = 1 + min({above, dp[c - 1], diagonal});
                    maxSide = max(maxSide, dp[c]);
                } else {
                    dp[c] = 0;
                }
                diagonal = above;
            }
        }
        return maxSide * maxSide;
    }
};
