// LeetCode #145 - Binary Tree Postorder Traversal
// Difficulty: Easy
// Approach: Iterative DFS. Visit nodes in root-right-left order using a stack,
// then reverse the collected values to obtain left-right-root postorder.
// Time Complexity: O(n), where n is the number of nodes.
// Space Complexity: O(n) for the stack and result.
class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> result;
        if (!root) return result;

        stack<TreeNode*> st;
        st.push(root);

        while (!st.empty()) {
            TreeNode* node = st.top();
            st.pop();
            result.push_back(node->val);

            if (node->left) st.push(node->left);
            if (node->right) st.push(node->right);
        }

        reverse(result.begin(), result.end());
        return result;
    }
};
