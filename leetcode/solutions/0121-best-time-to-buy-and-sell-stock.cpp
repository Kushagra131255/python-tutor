// LeetCode #121 - Best Time to Buy and Sell Stock
// Difficulty: Easy
// Approach: Scan once, tracking the lowest price seen before the current day.
//           Treat the current price as the selling price and update the best profit.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = prices[0];
        int bestProfit = 0;

        for (int i = 1; i < static_cast<int>(prices.size()); ++i) {
            bestProfit = max(bestProfit, prices[i] - minPrice);
            minPrice = min(minPrice, prices[i]);
        }

        return bestProfit;
    }
};
