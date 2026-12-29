// Problem 223: Rectangle Area
// Difficulty: Medium
// Approach: Add the two rectangle areas, then subtract the intersection.
// Clamp the intersection's width and height to zero when rectangles do not overlap.
// Time: O(1). Space: O(1).

#include <algorithm>
using namespace std;

class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2,
                    int bx1, int by1, int bx2, int by2) {
        long long areaA = 1LL * (ax2 - ax1) * (ay2 - ay1);
        long long areaB = 1LL * (bx2 - bx1) * (by2 - by1);

        long long overlapWidth = max(0, min(ax2, bx2) - max(ax1, bx1));
        long long overlapHeight = max(0, min(ay2, by2) - max(ay1, by1));
        long long overlapArea = overlapWidth * overlapHeight;

        return static_cast<int>(areaA + areaB - overlapArea);
    }
};
