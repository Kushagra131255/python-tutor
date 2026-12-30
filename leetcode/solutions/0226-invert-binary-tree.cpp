// Problem 226: Invert Binary Tree
// Difficulty: Easy
// Approach: Recursively invert both subtrees, then swap the children.
// Time: O(n). Space: O(h) recursion, where h is tree height.
#include <utility>
using namespace std;

class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (!root) return nullptr;
        swap(root->left, root->right);
        invertTree(root->left);
        invertTree(root->right);
        return root;
    }
};
