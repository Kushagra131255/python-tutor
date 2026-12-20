// LeetCode #168 — Excel Sheet Column Title
// Difficulty: Easy
// Approach: Repeatedly convert (columnNumber - 1) to a base-26 digit, append
// the corresponding letter, and divide by 26. Reverse the collected letters.
// Time Complexity: O(log_26(n)) — one iteration per output character.
// Space Complexity: O(log_26(n)) — for the resulting title.
#include <algorithm>
#include <string>
using namespace std;

class Solution {
public:
    string convertToTitle(int columnNumber) {
        string title;
        while (columnNumber > 0) {
            --columnNumber;
            title.push_back(char('A' + columnNumber % 26));
            columnNumber /= 26;
        }
        reverse(title.begin(), title.end());
        return title;
    }
};
