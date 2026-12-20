/*
 * LeetCode #160 — Intersection of Two Linked Lists
 * Difficulty: Easy
 * Approach: Two pointers traverse both lists. On reaching the end, each
 * pointer switches to the other list, equalizing the total distance walked.
 * Time Complexity: O(m + n).
 * Space Complexity: O(1).
 * ListNode is supplied by LeetCode.
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode *a = headA, *b = headB;

        while (a != b) {
            a = (a == nullptr) ? headB : a->next;
            b = (b == nullptr) ? headA : b->next;
        }
        return a;
    }
};