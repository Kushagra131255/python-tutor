// Problem 236: Lowest Common Ancestor of a Binary Tree
// Difficulty: Medium
// Approach: Recursively search both subtrees. If the current node is
// one target or both sides return a target, it is the lowest common ancestor.
// Time: O(n). Space: O(h) recursion.
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root,
                                   TreeNode* p, TreeNode* q) {
        if (!root || root == p || root == q) return root;

        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        if (left && right) return root;
        return left ? left : right;
    }
};
