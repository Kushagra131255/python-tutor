// Problem 203: Remove Linked List Elements
// Difficulty: Easy
// Approach: Use a dummy node before the head. Walk through the list and
// bypass each next node whose value equals val; this also handles head removal.
// Time: O(n), where n is the number of nodes.
// Space: O(1) auxiliary space.

class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {
        ListNode dummy(0);
        dummy.next = head;

        ListNode* current = &dummy;
        while (current->next != nullptr) {
            if (current->next->val == val) {
                current->next = current->next->next;
            } else {
                current = current->next;
            }
        }
        return dummy.next;
    }
};
