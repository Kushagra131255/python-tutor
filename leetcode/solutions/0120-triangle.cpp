// LeetCode #120 - Triangle
// Difficulty: Medium
// Approach: Copy the bottom row into a one-dimensional DP array. Process rows
// from bottom to top; each cell adds the smaller of its two children below.
// Time Complexity: O(n^2), where n is the number of rows.
// Space Complexity: O(n) for the DP array.

#include <algorithm>
#include <vector>

class Solution {
public:
    int minimumTotal(std::vector<std::vector<int>>& triangle) {
        const int n = static_cast<int>(triangle.size());
        std::vector<int> dp = triangle.back();

        for (int row = n - 2; row >= 0; --row) {
            for (int col = 0; col <= row; ++col) {
                dp[col] = triangle[row][col] + std::min(dp[col], dp[col + 1]);
            }
        }

        return dp[0];
    }
};
