// Problem 227: Basic Calculator II
// Difficulty: Medium
// Approach: Scan each number and immediately apply multiplication or
// division to the previous term; addition/subtraction update the total.
// Time: O(n). Space: O(1).
#include <string>
using namespace std;

class Solution {
public:
    int calculate(string s) {
        long long total = 0, last = 0, number = 0;
        char operation = '+';

        for (int i = 0; i <= (int)s.size(); ++i) {
            char ch = (i == (int)s.size()) ? '+' : s[i];
            if (ch >= '0' && ch <= '9') {
                number = number * 10 + ch - '0';
            }
            if ((ch < '0' || ch > '9') && ch != ' ') {
                if (operation == '+') {
                    total += last;
                    last = number;
                } else if (operation == '-') {
                    total += last;
                    last = -number;
                } else if (operation == '*') {
                    last *= number;
                } else if (operation == '/') {
                    last /= number;
                }
                operation = ch;
                number = 0;
            }
        }
        return static_cast<int>(total + last);
    }
};
