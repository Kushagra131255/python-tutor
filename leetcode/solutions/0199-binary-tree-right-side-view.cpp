// Problem 199: Binary Tree Right Side View
// Difficulty: Medium
// Approach: Level-order traversal; the last node visited at each level
// is the node visible from the right side.
// Time: O(n). Space: O(n) for the queue.

#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> answer;
        if (!root) return answer;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int levelSize = q.size();
            for (int i = 0; i < levelSize; ++i) {
                TreeNode* node = q.front();
                q.pop();

                if (i == levelSize - 1) answer.push_back(node->val);
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
        }
        return answer;
    }
};
