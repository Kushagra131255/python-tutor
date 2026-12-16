// LeetCode #151 - Reverse Words in a String
// Difficulty: Medium
// Approach: Scan from right to left, skip spaces, extract each word, and append
// words to the result with exactly one separating space.
// Time Complexity: O(n), where n is the input string length.
// Space Complexity: O(n) for the returned string.

class Solution {
public:
    string reverseWords(string s) {
        string result;
        int i = static_cast<int>(s.size()) - 1;

        while (i >= 0) {
            while (i >= 0 && s[i] == ' ') {
                --i;
            }
            if (i < 0) {
                break;
            }

            int end = i;
            while (i >= 0 && s[i] != ' ') {
                --i;
            }

            if (!result.empty()) {
                result.push_back(' ');
            }
            result.append(s, static_cast<size_t>(i + 1),
                          static_cast<size_t>(end - i));
        }

        return result;
    }
};
