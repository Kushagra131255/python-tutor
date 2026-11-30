#include <vector>
using namespace std;

// LeetCode 113: Path Sum II
// Difficulty: Medium
// Approach: DFS with backtracking. Maintain the current root-to-node path and
// the remaining target; save a copy only at a matching leaf, then pop the node
// before returning so sibling paths remain independent. Do not prune by sum,
// because node values may be negative.
// Time Complexity: O(n + S), where S is the total number of values copied into
// the answer; worst case O(n^2) when many long paths match.
// Space Complexity: O(h) auxiliary space for the recursion stack and path,
// excluding the output (O(S)); h is the tree height.
class Solution {
    void collectPaths(TreeNode* node, long long remaining,
                      vector<int>& path, vector<vector<int>>& answer) {
        if (node == nullptr) {
            return;
        }

        path.push_back(node->val);
        remaining -= node->val;

        if (node->left == nullptr && node->right == nullptr) {
            if (remaining == 0) {
                answer.push_back(path);
            }
        } else {
            collectPaths(node->left, remaining, path, answer);
            collectPaths(node->right, remaining, path, answer);
        }

        path.pop_back();
    }

public:
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> answer;
        vector<int> path;
        collectPaths(root, targetSum, path, answer);
        return answer;
    }
};
