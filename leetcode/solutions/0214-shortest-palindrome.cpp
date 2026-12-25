// Problem 214: Shortest Palindrome
// Difficulty: Hard
// Approach: Build s + '#' + reverse(s) and compute its KMP prefix function.
// The final value is the longest palindromic prefix length; prepend the
// reversed suffix that lies after this prefix.
// Time: O(n), where n is the length of s.
// Space: O(n) for the combined string and prefix-function array.

#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string shortestPalindrome(string s) {
        string reversed = s;
        reverse(reversed.begin(), reversed.end());

        // Input contains only lowercase letters, so '#' is a unique separator.
        string combined = s + "#" + reversed;
        vector<int> prefix(combined.size(), 0);

        for (int i = 1; i < (int)combined.size(); ++i) {
            int j = prefix[i - 1];
            while (j > 0 && combined[i] != combined[j])
                j = prefix[j - 1];

            if (combined[i] == combined[j])
                ++j;

            prefix[i] = j;
        }

        int longestPalindromicPrefix = prefix.back();
        return reversed.substr(0, s.size() - longestPalindromicPrefix) + s;
    }
};
