// Problem 206: Reverse Linked List
// Difficulty: Easy
// Approach: Reverse links iteratively while tracking the previous node.
// Time: O(n). Space: O(1) auxiliary.

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* previous = nullptr;
        ListNode* current = head;

        while (current != nullptr) {
            ListNode* nextNode = current->next;
            current->next = previous;
            previous = current;
            current = nextNode;
        }
        return previous;
    }
};
