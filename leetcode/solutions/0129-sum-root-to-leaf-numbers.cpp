// LeetCode #129 - Sum Root to Leaf Numbers
// Difficulty: Medium
// Approach: DFS carries the number formed along the current root-to-leaf path.
//           Add it to the total only when a leaf node is reached.
// Time Complexity: O(n), visiting each node once.
// Space Complexity: O(h) for the recursion stack, where h is tree height.

class Solution {
    int dfs(TreeNode* node, int value) {
        if (!node) return 0;

        value = value * 10 + node->val;
        if (!node->left && !node->right) return value;

        return dfs(node->left, value) + dfs(node->right, value);
    }

public:
    int sumNumbers(TreeNode* root) {
        return dfs(root, 0);
    }
};
