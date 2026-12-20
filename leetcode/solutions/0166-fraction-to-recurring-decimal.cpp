/*
 * LeetCode #166 — Fraction to Recurring Decimal
 * Difficulty: Medium
 * Approach: Convert the integer part, then map each remainder to the output
 * position where its decimal digit begins. A repeated remainder marks a cycle.
 * Time Complexity: O(log |denominator| + number of generated digits).
 * Space Complexity: O(number of generated digits) for the remainder map.
 */
#include <string>
#include <cstdlib>
#include <unordered_map>
using namespace std;

class Solution {
public:
    string fractionToDecimal(int numerator, int denominator) {
        if (numerator == 0) return "0";

        long long a = numerator, b = denominator;
        string ans;
        if ((a < 0) != (b < 0)) ans += '-';
        a = llabs(a);
        b = llabs(b);

        ans += to_string(a / b);
        long long rem = a % b;
        if (rem == 0) return ans;

        ans += '.';
        unordered_map<long long, int> seen;

        while (rem != 0) {
            if (seen.count(rem)) {
                ans.insert(seen[rem], "(");
                ans += ')';
                break;
            }
            seen[rem] = ans.size();
            rem *= 10;
            ans += char('0' + rem / b);
            rem %= b;
        }
        return ans;
    }
};