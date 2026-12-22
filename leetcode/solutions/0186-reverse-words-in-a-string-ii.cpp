// LeetCode #186: Reverse Words in a String II
// Difficulty: Medium
// Approach: Reverse the whole character array, then reverse each word in place.
// Time: O(n)
// Space: O(1) auxiliary
class Solution {
public:
    void reverseWords(vector<char>& s) {
        reverse(s.begin(), s.end());
        int start = 0;
        for (int i = 0; i <= static_cast<int>(s.size()); ++i) {
            if (i == static_cast<int>(s.size()) || s[i] == ' ') {
                reverse(s.begin() + start, s.begin() + i);
                start = i + 1;
            }
        }
    }
};
