// LeetCode #147 - Insertion Sort List
// Difficulty: Medium
// Approach: Build a sorted prefix by unlinking each next node and inserting
// it after the last node whose value is <= the current value. A dummy node
// handles insertion at the head; relink nodes without changing their values.
// Time: O(n^2) worst case; O(n) for an already sorted list.
// Space: O(1) auxiliary space.

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* insertionSortList(ListNode* head) {
        ListNode dummy(0);
        ListNode* lastSorted = head;

        while (lastSorted && lastSorted->next) {
            ListNode* current = lastSorted->next;

            if (lastSorted->val <= current->val) {
                lastSorted = current;
                continue;
            }

            ListNode* prev = &dummy;
            while (prev->next && prev->next->val <= current->val) {
                prev = prev->next;
            }

            lastSorted->next = current->next;
            current->next = prev->next;
            prev->next = current;
        }

        if (head) {
            dummy.next = head;
        }
        return dummy.next;
    }
};