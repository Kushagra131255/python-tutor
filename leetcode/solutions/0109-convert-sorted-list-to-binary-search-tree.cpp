/*
 * LeetCode #109 - Convert Sorted List to Binary Search Tree
 * Difficulty: Medium
 * Approach: Count the list nodes, then simulate an inorder traversal over
 * the index range. Build the left half first, use the current list node as
 * the root and advance the list pointer, then build the right half. Splitting
 * each range at its midpoint guarantees a height-balanced BST.
 * Time Complexity: O(n), counting the list and creating each tree node once.
 * Space Complexity: O(log n) recursion stack, excluding the O(n) output tree.
 */
class Solution {
private:
    TreeNode* build(ListNode*& current, int left, int right) {
        if (left > right) {
            return nullptr;
        }

        const int middle = left + (right - left) / 2;
        TreeNode* leftSubtree = build(current, left, middle - 1);

        TreeNode* root = new TreeNode(current->val);
        current = current->next;

        root->left = leftSubtree;
        root->right = build(current, middle + 1, right);
        return root;
    }

public:
    TreeNode* sortedListToBST(ListNode* head) {
        int nodeCount = 0;
        for (ListNode* node = head; node != nullptr; node = node->next) {
            ++nodeCount;
        }
        return build(head, 0, nodeCount - 1);
    }
};
