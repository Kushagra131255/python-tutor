#include <queue>
#include <utility>
using namespace std;

// LeetCode 111: Minimum Depth of Binary Tree
// Difficulty: Easy
// Approach: Breadth-first search. Visit nodes level by level and return the
// depth of the first leaf (a node with neither child). A node with only one
// child is not a leaf, so its existing child must still be explored.
// Time Complexity: O(n) worst case, where n is the number of nodes.
// Space Complexity: O(n) worst case for the BFS queue.
class Solution {
public:
    int minDepth(TreeNode* root) {
        if (root == nullptr) return 0;

        queue<pair<TreeNode*, int>> q;
        q.push({root, 1});

        while (!q.empty()) {
            auto [node, depth] = q.front();
            q.pop();

            if (node->left == nullptr && node->right == nullptr) {
                return depth;
            }
            if (node->left != nullptr) q.push({node->left, depth + 1});
            if (node->right != nullptr) q.push({node->right, depth + 1});
        }
        return 0;
    }
};
