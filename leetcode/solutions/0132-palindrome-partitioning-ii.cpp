// LeetCode #132 - Palindrome Partitioning II
// Difficulty: Hard
// Approach: Expand around every odd/even center. For each palindrome [left, right],
//           relax the minimum cuts for the prefix ending at right.
// Time: O(n^2) - there are O(n) centers and each expands O(n) positions.
// Space: O(n) - one DP array; palindrome checks use constant extra space.
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int minCut(string s) {
        const int n = static_cast<int>(s.size());
        vector<int> cuts(n + 1);
        for (int i = 0; i <= n; ++i) {
            cuts[i] = i - 1;
        }
        cuts[0] = -1;

        for (int center = 0; center < n; ++center) {
            // Odd-length palindromes.
            for (int left = center, right = center;
                 left >= 0 && right < n && s[left] == s[right];
                 --left, ++right) {
                cuts[right + 1] = min(cuts[right + 1], cuts[left] + 1);
            }

            // Even-length palindromes centered between center and center + 1.
            for (int left = center, right = center + 1;
                 left >= 0 && right < n && s[left] == s[right];
                 --left, ++right) {
                cuts[right + 1] = min(cuts[right + 1], cuts[left] + 1);
            }
        }
        return cuts[n];
    }
};
