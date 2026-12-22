// LeetCode #188: Best Time to Buy and Sell Stock IV
// Difficulty: Hard
// Approach: DP by transaction count; track the best balance (previous profit - buy price)
//           while scanning prices to update each transaction layer in O(n).
// Time: O(k*n)
// Space: O(k) auxiliary
class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = static_cast<int>(prices.size());
        if (n < 2 || k == 0) return 0;
        if (k >= n / 2) {
            int profit = 0;
            for (int i = 1; i < n; ++i)
                profit += max(0, prices[i] - prices[i - 1]);
            return profit;
        }

        vector<int> dp(k + 1, 0);
        for (int t = 1; t <= k; ++t) {
            int bestBalance = -prices[0];
            for (int day = 1; day < n; ++day) {
                dp[t] = max(dp[t], prices[day] + bestBalance);
                bestBalance = max(bestBalance, dp[t - 1] - prices[day]);
            }
        }
        return dp[k];
    }
};
