// LeetCode #143: Reorder List
// Difficulty: Medium
// Approach: Find the midpoint with slow/fast pointers, split the list,
// reverse the second half, then merge both halves by alternating nodes.
// Time Complexity: O(n) — each node is visited a constant number of times.
// Space Complexity: O(1) — all operations relink existing nodes in place.

class Solution {
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        while (head) {
            ListNode* nextNode = head->next;
            head->next = prev;
            prev = head;
            head = nextNode;
        }
        return prev;
    }

public:
    void reorderList(ListNode* head) {
        if (!head || !head->next) return;

        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* second = reverseList(slow->next);
        slow->next = nullptr;

        ListNode* first = head;
        while (second) {
            ListNode* firstNext = first->next;
            ListNode* secondNext = second->next;

            first->next = second;
            second->next = firstNext;

            first = firstNext;
            second = secondNext;
        }
    }
};
