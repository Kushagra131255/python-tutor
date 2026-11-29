#include <algorithm>
#include <cstdlib>

// LeetCode #110: Balanced Binary Tree
// Difficulty: Easy
// Approach: Postorder DFS returns each subtree's height, or -1 if it is
// unbalanced. Propagating -1 avoids recomputing subtree heights.
// Time Complexity: O(n), where n is the number of nodes.
// Space Complexity: O(h) auxiliary recursion stack, where h is tree height.
class Solution {
private:
    int heightOrUnbalanced(TreeNode* node) {
        if (node == nullptr) {
            return 0;
        }

        const int leftHeight = heightOrUnbalanced(node->left);
        if (leftHeight == -1) {
            return -1;
        }

        const int rightHeight = heightOrUnbalanced(node->right);
        if (rightHeight == -1) {
            return -1;
        }

        if (std::abs(leftHeight - rightHeight) > 1) {
            return -1;
        }

        return 1 + std::max(leftHeight, rightHeight);
    }

public:
    bool isBalanced(TreeNode* root) {
        return heightOrUnbalanced(root) != -1;
    }
};
