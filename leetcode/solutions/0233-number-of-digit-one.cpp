// Problem 233: Number of Digit One
// Difficulty: Hard
// Approach: For each decimal place, count complete cycles and the
// contribution of the current higher/current/lower digit.
// Time: O(log n). Space: O(1).
class Solution {
public:
    int countDigitOne(int n) {
        long long total = 0;
        for (long long place = 1; place <= n; place *= 10) {
            long long higher = n / (place * 10);
            long long current = (n / place) % 10;
            long long lower = n % place;

            total += higher * place;
            if (current == 1) total += lower + 1;
            else if (current > 1) total += place;
        }
        return static_cast<int>(total);
    }
};
