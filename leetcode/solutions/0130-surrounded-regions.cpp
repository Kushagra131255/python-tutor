// LeetCode #130 - Surrounded Regions
// Difficulty: Medium
// Approach: Iterative flood fill from every border 'O'. Mark all border-connected
//           cells as safe, flip the remaining 'O' cells to 'X', then restore safe cells.
// Time Complexity: O(m * n), each cell is visited a constant number of times.
// Space Complexity: O(m * n) worst case for the explicit DFS stack.

#include <string>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    void solve(vector<vector<char>>& board) {
        if (board.empty() || board[0].empty()) return;

        const int rows = static_cast<int>(board.size());
        const int cols = static_cast<int>(board[0].size());
        vector<pair<int, int>> st;

        auto markSafe = [&](int r, int c) {
            if (board[r][c] == 'O') {
                board[r][c] = '#';
                st.emplace_back(r, c);
            }
        };

        for (int r = 0; r < rows; ++r) {
            markSafe(r, 0);
            if (cols > 1) markSafe(r, cols - 1);
        }
        for (int c = 0; c < cols; ++c) {
            markSafe(0, c);
            if (rows > 1) markSafe(rows - 1, c);
        }

        const int dr[4] = {-1, 1, 0, 0};
        const int dc[4] = {0, 0, -1, 1};

        while (!st.empty()) {
            auto [r, c] = st.back();
            st.pop_back();

            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d];
                int nc = c + dc[d];
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols &&
                    board[nr][nc] == 'O') {
                    board[nr][nc] = '#';
                    st.emplace_back(nr, nc);
                }
            }
        }

        for (auto& row : board) {
            for (char& cell : row) {
                if (cell == 'O') cell = 'X';
                else if (cell == '#') cell = 'O';
            }
        }
    }
};
