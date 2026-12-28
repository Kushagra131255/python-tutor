// Problem 222: Count Complete Tree Nodes
// Difficulty: Medium
// Approach: Compare the leftmost heights of the left and right subtrees.
// If equal, the left subtree is perfect; otherwise, the right subtree is
// perfect. Count that subtree and recursively process the remaining side.
// Time: O(log^2 n). Space: O(log n) for recursion.

class Solution {
    int leftHeight(TreeNode* node) {
        int height = 0;
        while (node) {
            ++height;
            node = node->left;
        }
        return height;
    }

public:
    int countNodes(TreeNode* root) {
        if (!root) return 0;

        int left = leftHeight(root->left);
        int right = leftHeight(root->right);

        if (left == right)
            return (1 << left) + countNodes(root->right);

        return (1 << right) + countNodes(root->left);
    }
};
