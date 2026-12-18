// LeetCode 155: Min Stack
// Difficulty: Medium
// Approach: Store each pushed value with the minimum of all values up to that
// stack position. This keeps the current minimum available at the top.
// Time: O(1) per operation
// Space: O(n) for n stored elements

#include <algorithm>
#include <stack>
#include <utility>
using namespace std;

class MinStack {
private:
    stack<pair<int, int>> st;

public:
    MinStack() = default;

    void push(int val) {
        int currentMin = st.empty() ? val : min(val, st.top().second);
        st.push({val, currentMin});
    }

    void pop() {
        st.pop();
    }

    int top() {
        return st.top().first;
    }

    int getMin() {
        return st.top().second;
    }
};
