#include <utility>
using namespace std;

// LeetCode 114: Flatten Binary Tree to Linked List
// Difficulty: Medium
// Approach: Iterative in-place preorder rewiring. For each node with a left
// subtree, find the rightmost node along that subtree's right spine, attach
// the node's original right subtree there, move the left subtree to the right,
// and clear the left pointer. Continue along the resulting right chain.
// Time Complexity: O(n), where n is the number of nodes (amortized).
// Space Complexity: O(1) auxiliary space.
class Solution {
public:
    void flatten(TreeNode* root) {
        TreeNode* current = root;

        while (current != nullptr) {
            if (current->left != nullptr) {
                TreeNode* predecessor = current->left;
                while (predecessor->right != nullptr) {
                    predecessor = predecessor->right;
                }

                predecessor->right = current->right;
                current->right = current->left;
                current->left = nullptr;
            }

            current = current->right;
        }
    }
};
