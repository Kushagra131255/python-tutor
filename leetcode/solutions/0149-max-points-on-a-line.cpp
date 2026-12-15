// LeetCode #149 - Max Points on a Line
// Difficulty: Hard
// Approach: Fix each point as an anchor. Count other points by their reduced,
// sign-normalized (dy, dx) direction using an exact integer pair as the map key.
// The largest bucket plus the anchor is the maximum number of collinear points.
// Time: O(n^2 (log n + log C)); map operations cost O(log n) and gcd costs O(log C).
// Space: O(n) for the slope-frequency map.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        const int n = static_cast<int>(points.size());
        if (n <= 2) return n;

        int answer = 1;
        for (int i = 0; i < n; ++i) {
            map<pair<int, int>, int> count;
            int bestFromAnchor = 0;

            for (int j = i + 1; j < n; ++j) {
                int dx = points[j][0] - points[i][0];
                int dy = points[j][1] - points[i][1];

                const int g = gcd(abs(dx), abs(dy));
                dx /= g;
                dy /= g;

                // Treat opposite directions as the same undirected line.
                if (dx < 0 || (dx == 0 && dy < 0)) {
                    dx = -dx;
                    dy = -dy;
                }

                int current = ++count[{dy, dx}];
                bestFromAnchor = max(bestFromAnchor, current);
            }
            answer = max(answer, bestFromAnchor + 1);
        }
        return answer;
    }
};
