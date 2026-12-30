// Problem 225: Implement Stack using Queues
// Difficulty: Easy
// Approach: Rotate the queue after every push, keeping the newest
// element at the front so pop and top are constant time.
// Time: push O(n), pop/top O(1). Space: O(n).
#include <queue>
using namespace std;

class MyStack {
    queue<int> q;
public:
    MyStack() = default;

    void push(int x) {
        q.push(x);
        int size = q.size();
        while (size-- > 1) {
            q.push(q.front());
            q.pop();
        }
    }

    int pop() {
        int value = q.front();
        q.pop();
        return value;
    }

    int top() {
        return q.front();
    }

    bool empty() {
        return q.empty();
    }
};
