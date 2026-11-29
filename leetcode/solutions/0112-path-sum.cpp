#include <utility>
using namespace std;

// LeetCode 112: Path Sum
// Difficulty: Easy
// Approach: Depth-first search with a remaining target. Subtract each node's
// value and accept only at a leaf when the remainder is zero; explore either
// child because node values may be negative.
// Time Complexity: O(n), where n is the number of nodes.
// Space Complexity: O(h) auxiliary space for the recursion stack, where h is
// the tree height (O(n) worst case).
class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (root == nullptr) {
            return false;
        }

        if (root->left == nullptr && root->right == nullptr) {
            return targetSum == root->val;
        }

        const int remaining = targetSum - root->val;
        return hasPathSum(root->left, remaining) ||
               hasPathSum(root->right, remaining);
    }
};
