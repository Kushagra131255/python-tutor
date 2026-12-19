// LeetCode #156: Binary Tree Upside Down
// Difficulty: Medium
// Approach: Recursively flip the left subtree; on the way back, make the
//           original right child the new left child and the original root
//           the new right child of the original left child.
// Time Complexity: O(n) - each node on the left spine is processed once.
// Space Complexity: O(h) - recursion stack, where h is the tree height.

class Solution {
public:
    TreeNode* upsideDownBinaryTree(TreeNode* root) {
        if (!root || !root->left) return root;

        TreeNode* newRoot = upsideDownBinaryTree(root->left);
        TreeNode* left = root->left;
        left->left = root->right;
        left->right = root;
        root->left = nullptr;
        root->right = nullptr;

        return newRoot;
    }
};
