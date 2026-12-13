// LeetCode #144 - Binary Tree Preorder Traversal
// Difficulty: Easy
// Approach: Recursive DFS; visit the node, then its left and right subtrees.
// Time Complexity: O(n), where n is the number of nodes.
// Space Complexity: O(h) recursion stack, where h is the tree height (O(n) worst case).
class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> result;
        function<void(TreeNode*)> dfs = [&](TreeNode* node) {
            if (!node) return;
            result.push_back(node->val);
            dfs(node->left);
            dfs(node->right);
        };
        dfs(root);
        return result;
    }
};
