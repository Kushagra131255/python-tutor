// Problem 235: Lowest Common Ancestor of a Binary Search Tree
// Difficulty: Medium
// Approach: Use BST ordering: move left if both targets are smaller,
// right if both are larger; otherwise the current node is the LCA.
// Time: O(h). Space: O(1).
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root,
                                   TreeNode* p, TreeNode* q) {
        while (root) {
            if (p->val < root->val && q->val < root->val)
                root = root->left;
            else if (p->val > root->val && q->val > root->val)
                root = root->right;
            else
                return root;
        }
        return nullptr;
    }
};
