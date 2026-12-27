// Problem 218: The Skyline Problem
// Difficulty: Hard
// Approach: Sweep distinct building-edge coordinates. Add buildings that
// start at x to a max-heap and lazily remove buildings that have ended.
// Time: O(n log n). Space: O(n).
#include <algorithm>
#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        vector<int> coordinates;
        for (const auto& b : buildings) {
            coordinates.push_back(b[0]);
            coordinates.push_back(b[1]);
        }
        sort(coordinates.begin(), coordinates.end());
        coordinates.erase(unique(coordinates.begin(), coordinates.end()),
                          coordinates.end());

        priority_queue<pair<int, int>> active; // {height, right edge}
        vector<vector<int>> answer;
        int i = 0, n = buildings.size();

        for (int x : coordinates) {
            while (i < n && buildings[i][0] == x) {
                active.push({buildings[i][2], buildings[i][1]});
                ++i;
            }
            while (!active.empty() && active.top().second <= x)
                active.pop();

            int height = active.empty() ? 0 : active.top().first;
            if (answer.empty() || answer.back()[1] != height)
                answer.push_back({x, height});
        }
        return answer;
    }
};
