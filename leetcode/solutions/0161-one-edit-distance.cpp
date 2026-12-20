/*
 * LeetCode #161 — One Edit Distance
 * Difficulty: Medium (Premium)
 * Approach: Compare the strings at their first mismatch. Equal lengths allow
 * one replacement; otherwise skip one character in the longer string.
 * Time Complexity: O(n).
 * Space Complexity: O(1).
 */
#include <string>
#include <algorithm>
#include <cstdlib>
using namespace std;

class Solution {
public:
    bool isOneEditDistance(string s, string t) {
        int m = s.size(), n = t.size();
        if (abs(m - n) > 1) return false;

        for (int i = 0; i < min(m, n); ++i) {
            if (s[i] != t[i]) {
                if (m == n) return s.substr(i + 1) == t.substr(i + 1);
                if (m > n) return s.substr(i + 1) == t.substr(i);
                return s.substr(i) == t.substr(i + 1);
            }
        }
        return abs(m - n) == 1;
    }
};