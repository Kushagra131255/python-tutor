// LeetCode 148: Sort List
// Difficulty: Medium
// Approach: Top-down merge sort. Split the linked list into two halves
// with slow/fast pointers, recursively sort each half, then merge by
// relinking existing nodes.
// Time Complexity: O(n log n)
// Space Complexity: O(log n) for the recursion stack.

class Solution {
    ListNode* merge(ListNode* a, ListNode* b) {
        ListNode dummy(0);
        ListNode* tail = &dummy;

        while (a && b) {
            if (a->val <= b->val) {
                tail->next = a;
                a = a->next;
            } else {
                tail->next = b;
                b = b->next;
            }
            tail = tail->next;
        }

        tail->next = a ? a : b;
        return dummy.next;
    }

public:
    ListNode* sortList(ListNode* head) {
        if (!head || !head->next) return head;

        ListNode* slow = head;
        ListNode* fast = head->next;

        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* right = slow->next;
        slow->next = nullptr;

        ListNode* leftSorted = sortList(head);
        ListNode* rightSorted = sortList(right);
        return merge(leftSorted, rightSorted);
    }
};
