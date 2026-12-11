// LeetCode #141 - Linked List Cycle
// Difficulty: Easy
// Approach: Floyd's tortoise-and-hare algorithm. Move slow by one node and
// fast by two; a meeting proves a cycle, while fast reaching null proves none.
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    bool hasCycle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) return true;
        }
        return false;
    }
};
