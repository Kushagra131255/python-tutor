// LeetCode 123: Best Time to Buy and Sell Stock III
// Difficulty: Hard
// Approach: Track four DP states in transaction order: first buy, first sell,
// second buy, and second sell. Update each state for every price.
// Time Complexity: O(n), where n is the number of days.
// Space Complexity: O(1).

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy1 = INT_MIN, sell1 = 0;
        int buy2 = INT_MIN, sell2 = 0;

        for (int price : prices) {
            buy1 = max(buy1, -price);
            sell1 = max(sell1, buy1 + price);
            buy2 = max(buy2, sell1 - price);
            sell2 = max(sell2, buy2 + price);
        }

        return sell2;
    }
};
