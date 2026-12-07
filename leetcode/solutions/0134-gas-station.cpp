// LeetCode #134: Gas Station
// Difficulty: Medium
// Approach: Greedy. Track the total net fuel and the current tank. If the
// current tank becomes negative, no station in the failed segment can be a
// valid start, so restart from the next station.
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int total = 0;
        int tank = 0;
        int start = 0;

        for (int i = 0; i < static_cast<int>(gas.size()); ++i) {
            const int gain = gas[i] - cost[i];
            total += gain;
            tank += gain;

            if (tank < 0) {
                start = i + 1;
                tank = 0;
            }
        }

        return total >= 0 ? start : -1;
    }
};
