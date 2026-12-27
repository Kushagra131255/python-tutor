// Problem 216: Combination Sum III
// Difficulty: Medium
// Approach: Backtracking chooses increasing digits from 1 to 9.
// Prune when the remaining target is too small or too few digits remain.
// Time: O(C(9, k) * k). Space: O(k) auxiliary recursion/path.
#include <vector>
using namespace std;

class Solution {
    vector<vector<int>> answer;
    vector<int> path;

    void backtrack(int start, int k, int target) {
        if (k == 0) {
            if (target == 0) answer.push_back(path);
            return;
        }
        for (int digit = start; digit <= 9; ++digit) {
            if (digit > target || 10 - digit < k) break;
            path.push_back(digit);
            backtrack(digit + 1, k - 1, target - digit);
            path.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum3(int k, int n) {
        answer.clear();
        path.clear();
        backtrack(1, k, n);
        return answer;
    }
};
