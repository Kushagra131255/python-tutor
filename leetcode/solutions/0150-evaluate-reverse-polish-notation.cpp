// LeetCode #150 - Evaluate Reverse Polish Notation
// Difficulty: Medium
// Approach: Scan tokens left to right. Push operands onto a stack; for each
// operator, pop the right operand first and then the left operand, evaluate,
// and push the result. The final stack value is the answer.
// Time: O(n), where n is the number of tokens.
// Space: O(n) for the operand stack.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<long long> st;

        for (const string& token : tokens) {
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                long long right = st.top();
                st.pop();
                long long left = st.top();
                st.pop();

                if (token == "+") st.push(left + right);
                else if (token == "-") st.push(left - right);
                else if (token == "*") st.push(left * right);
                else st.push(left / right); // C++ integer division truncates toward zero.
            } else {
                st.push(stoll(token));
            }
        }

        return static_cast<int>(st.top());
    }
};
