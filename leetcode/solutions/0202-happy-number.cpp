// Problem 202: Happy Number
// Difficulty: Easy
// Approach: Use Floyd's cycle detection on repeated sums of squared digits.
// If the sequence reaches 1, it is happy; otherwise the cycle is not happy.
// Time: O(t * log n), where t is the number of transformations before meeting.
// Space: O(1) auxiliary.

class Solution {
    int nextNumber(int n) {
        int sum = 0;
        while (n > 0) {
            int digit = n % 10;
            sum += digit * digit;
            n /= 10;
        }
        return sum;
    }

public:
    bool isHappy(int n) {
        int slow = n, fast = n;

        do {
            slow = nextNumber(slow);
            fast = nextNumber(nextNumber(fast));
        } while (slow != fast);

        return slow == 1;
    }
};
