// Problem 224: Basic Calculator
// Difficulty: Hard
// Approach: Evaluate numbers and signs in one pass. A stack stores the
// outer result and sign when an opening parenthesis is encountered.
// Time: O(n). Space: O(n) for nested parentheses.
#include <stack>
#include <string>
using namespace std;

class Solution {
public:
    int calculate(string s) {
        stack<int> st;
        int result = 0, number = 0, sign = 1;
        for (char ch : s) {
            if (ch >= '0' && ch <= '9') {
                number = number * 10 + ch - '0';
            } else if (ch == '+' || ch == '-') {
                result += sign * number;
                number = 0;
                sign = (ch == '+') ? 1 : -1;
            } else if (ch == '(') {
                st.push(result);
                st.push(sign);
                result = 0;
                sign = 1;
            } else if (ch == ')') {
                result += sign * number;
                number = 0;
                result *= st.top(); st.pop();
                result += st.top(); st.pop();
            }
        }
        return result + sign * number;
    }
};
