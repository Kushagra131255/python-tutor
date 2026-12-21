// LeetCode #171 - Excel Sheet Column Number
// Difficulty: Easy
// Approach: Interpret the letters as a 1-based base-26 number.
// Time: O(n), where n is the title length.
// Space: O(1).
#include <string>
using namespace std;

class Solution {
public:
    int titleToNumber(string columnTitle) {
        int result = 0;
        for (char c : columnTitle) {
            result = result * 26 + (c - 'A' + 1);
        }
        return result;
    }
};
