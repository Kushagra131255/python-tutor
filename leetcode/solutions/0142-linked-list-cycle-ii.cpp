// LeetCode #142 - Linked List Cycle II
// Difficulty: Medium
// Approach: Floyd's tortoise-and-hare algorithm. After detecting a
// meeting point, move one pointer to the head; advancing both one step
// at a time makes them meet at the cycle entry.
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode *slow = head;
        ListNode *fast = head;

        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                ListNode *entry = head;
                while (entry != slow) {
                    entry = entry->next;
                    slow = slow->next;
                }
                return entry;
            }
        }
        return nullptr;
    }
};
