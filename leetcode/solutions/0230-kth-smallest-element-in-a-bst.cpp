// Problem 230: Kth Smallest Element in a BST
// Difficulty: Medium
// Approach: Iterative inorder traversal visits BST values in ascending order.
// Stop when the k-th node is popped from the stack.
// Time: O(h + k), where h is the tree height (O(n) worst case).
// Space: O(h) for the traversal stack.
#include <stack>
using namespace std;

class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        stack<TreeNode*> nodes;
        TreeNode* current = root;

        while (current || !nodes.empty()) {
            while (current) {
                nodes.push(current);
                current = current->left;
            }

            current = nodes.top();
            nodes.pop();

            if (--k == 0) return current->val;
            current = current->right;
        }

        return -1; // k is guaranteed to be valid.
    }
};
