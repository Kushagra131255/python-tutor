// LeetCode #122: Best Time to Buy and Sell Stock II
// Difficulty: Medium
// Approach: Greedily collect every positive day-to-day price increase.
//           This is equivalent to buying before each rising run and selling at its peak.
// Time Complexity: O(n), where n is the number of prices.
// Space Complexity: O(1) auxiliary space.

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        for (int i = 1; i < static_cast<int>(prices.size()); ++i) {
            if (prices[i] > prices[i - 1]) {
                profit += prices[i] - prices[i - 1];
            }
        }
        return profit;
    }
};
