// LeetCode #147 - Insertion Sort List
// Difficulty: Medium
// Approach: Maintain a sorted prefix. Leave each next node in place if it is
// already >= the sorted tail; otherwise unlink it and insert it after the last
// sorted node whose value is <= it. A dummy node handles head insertion.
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
        dummy.next = head;
        ListNode* lastSorted = head;

        while (lastSorted && lastSorted->next) {
            ListNode* current = lastSorted->next;

            if (lastSorted->val <= current->val) {
                lastSorted = current;
                continue;
            }

            ListNode* prev = &dummy;
            while (prev->next != current && prev->next->val <= current->val) {
                prev = prev->next;
            }

            lastSorted->next = current->next;
            current->next = prev->next;
            prev->next = current;
        }

        return dummy.next;
    }
};