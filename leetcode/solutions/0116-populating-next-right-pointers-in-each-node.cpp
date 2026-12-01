/*
 * LeetCode #116 - Populating Next Right Pointers in Each Node
 * Difficulty: Medium
 *
 * Approach:
 * The tree is perfect, so each node has both children. Traverse each
 * already-connected level using its next pointers. Link each parent's
 * left child to its right child, then link the right child to the next
 * parent's left child. Move down using the leftmost node's left child.
 *
 * Time Complexity: O(n), where n is the number of nodes.
 * Space Complexity: O(1) auxiliary space.
 */

class Solution {
public:
    Node* connect(Node* root) {
        if (root == nullptr) {
            return nullptr;
        }

        Node* levelStart = root;

        while (levelStart->left != nullptr) {
            Node* current = levelStart;

            while (current != nullptr) {
                current->left->next = current->right;
                current->right->next =
                    (current->next != nullptr) ? current->next->left : nullptr;

                current = current->next;
            }

            levelStart = levelStart->left;
        }

        return root;
    }
};
