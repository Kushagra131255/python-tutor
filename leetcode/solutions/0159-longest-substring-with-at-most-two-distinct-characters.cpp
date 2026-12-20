/*
 * LeetCode #159 — Longest Substring with At Most Two Distinct Characters
 * Difficulty: Medium (Premium)
 * Approach: Sliding window with character frequencies. Shrink the left side
 * whenever the window contains more than two distinct characters.
 * Time Complexity: O(n) — each index enters and leaves the window once.
 * Space Complexity: O(1) — at most three character keys are held.
 */
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstringTwoDistinct(string s) {
        unordered_map<char, int> freq;
        int left = 0, best = 0;

        for (int right = 0; right < (int)s.size(); ++right) {
            ++freq[s[right]];

            while (freq.size() > 2) {
                if (--freq[s[left]] == 0) freq.erase(s[left]);
                ++left;
            }

            best = max(best, right - left + 1);
        }
        return best;
    }
};