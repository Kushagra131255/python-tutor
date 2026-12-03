// LeetCode #124 - Binary Tree Maximum Path Sum
// Difficulty: Hard
// Approach: Post-order DFS. Each node returns its best downward gain (one child only),
// while a global maximum considers a path joining both child gains through the node.
// Negative child gains are ignored.
// Time Complexity: O(n), visiting each node once.
// Space Complexity: O(h) recursion stack, O(n) worst case.

#include <algorithm>
#include <climits>

class Solution {
private:
    int best = INT_MIN;

    int maxGain(TreeNode* node) {
        if (node == nullptr) {
            return 0;
        }

        const int leftGain = std::max(0, maxGain(node->left));
        const int rightGain = std::max(0, maxGain(node->right));

        best = std::max(best, node->val + leftGain + rightGain);

        return node->val + std::max(leftGain, rightGain);
    }

public:
    int maxPathSum(TreeNode* root) {
        best = INT_MIN;
        maxGain(root);
        return best;
    }
};
