/*
 * LeetCode #117 - Populating Next Right Pointers in Each Node II
 * Difficulty: Medium
 *
 * Approach:
 * Treat each already-connected level as a linked list. Traverse it through
 * next pointers and use a dummy head plus a tail pointer to link every
 * non-null left and right child into the following level. Explicitly end
 * each newly built level with nullptr, then continue from its first node.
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

        root->next = nullptr;
        Node* levelStart = root;

        while (levelStart != nullptr) {
            Node dummy(0);
            Node* tail = &dummy;

            for (Node* current = levelStart;
                 current != nullptr;
                 current = current->next) {
                if (current->left != nullptr) {
                    tail->next = current->left;
                    tail = tail->next;
                }

                if (current->right != nullptr) {
                    tail->next = current->right;
                    tail = tail->next;
                }
            }

            tail->next = nullptr;
            levelStart = dummy.next;
        }

        return root;
    }
};
