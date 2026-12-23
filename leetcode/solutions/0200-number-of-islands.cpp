// Problem 200: Number of Islands
// Difficulty: Medium
// Approach: Scan the grid; when land is found, count an island and use
// iterative DFS to mark its entire connected component as visited.
// Time: O(m * n). Space: O(m * n) worst case for the DFS stack.

#include <string>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty() || grid[0].empty()) return 0;

        int m = grid.size(), n = grid[0].size(), islands = 0;
        const int dr[4] = {-1, 1, 0, 0};
        const int dc[4] = {0, 0, -1, 1};

        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] != '1') continue;

                ++islands;
                vector<pair<int, int>> st;
                st.push_back({r, c});
                grid[r][c] = '0';

                while (!st.empty()) {
                    auto [x, y] = st.back();
                    st.pop_back();

                    for (int d = 0; d < 4; ++d) {
                        int nx = x + dr[d], ny = y + dc[d];
                        if (nx >= 0 && nx < m && ny >= 0 && ny < n &&
                            grid[nx][ny] == '1') {
                            grid[nx][ny] = '0';
                            st.push_back({nx, ny});
                        }
                    }
                }
            }
        }
        return islands;
    }
};
