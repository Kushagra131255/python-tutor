/*
 * LeetCode #165 — Compare Version Numbers
 * Difficulty: Medium
 * Approach: Parse one numeric component at a time, treating missing
 * components as zero, and compare the values.
 * Time Complexity: O(n + m), where n and m are the version-string lengths.
 * Space Complexity: O(1).
 */
#include <string>
using namespace std;

class Solution {
public:
    int compareVersion(string version1, string version2) {
        int i = 0, j = 0, n = version1.size(), m = version2.size();

        while (i < n || j < m) {
            long long a = 0, b = 0;

            while (i < n && version1[i] != '.') a = a * 10 + version1[i++] - '0';
            while (j < m && version2[j] != '.') b = b * 10 + version2[j++] - '0';

            if (a < b) return -1;
            if (a > b) return 1;
            if (i < n) ++i;
            if (j < m) ++j;
        }
        return 0;
    }
};