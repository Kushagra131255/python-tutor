// LeetCode #173 - Binary Search Tree Iterator
// Difficulty: Medium
// Approach: Keep the path to the next inorder node in a stack. next()
// pops the smallest remaining node and pushes the left spine of its right child.
// Time: O(1) amortized per next(); O(h) worst-case for one call.
// Space: O(h), where h is the tree height.
#include <stack>
using namespace std;

// LeetCode provides:
// struct TreeNode { int val; TreeNode *left; TreeNode *right; };

class BSTIterator {
    stack<TreeNode*> nodes;

    void pushLeft(TreeNode* node) {
        while (node) {
            nodes.push(node);
            node = node->left;
        }
    }

public:
    BSTIterator(TreeNode* root) {
        pushLeft(root);
    }

    int next() {
        TreeNode* node = nodes.top();
        nodes.pop();
        pushLeft(node->right);
        return node->val;
    }

    bool hasNext() {
        return !nodes.empty();
    }
};
