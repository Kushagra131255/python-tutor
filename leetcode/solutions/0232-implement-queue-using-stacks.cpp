// Problem 232: Implement Queue using Stacks
// Difficulty: Easy
// Approach: Push into the input stack. Transfer to the output stack
// only when needed, reversing order to expose the queue front.
// Time: push O(1), pop/peek amortized O(1). Space: O(n).
#include <stack>
using namespace std;

class MyQueue {
    stack<int> input, output;

    void moveIfNeeded() {
        if (output.empty()) {
            while (!input.empty()) {
                output.push(input.top());
                input.pop();
            }
        }
    }

public:
    MyQueue() = default;

    void push(int x) {
        input.push(x);
    }

    int pop() {
        moveIfNeeded();
        int value = output.top();
        output.pop();
        return value;
    }

    int peek() {
        moveIfNeeded();
        return output.top();
    }

    bool empty() {
        return input.empty() && output.empty();
    }
};
