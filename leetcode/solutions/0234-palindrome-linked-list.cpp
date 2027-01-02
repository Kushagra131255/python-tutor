// Problem 234: Palindrome Linked List
// Difficulty: Easy
// Approach: Find the midpoint with slow/fast pointers, reverse the
// second half, then compare both halves.
// Time: O(n). Space: O(1).
#include <algorithm>
using namespace std;

class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next) return true;

        ListNode* slow = head;
        ListNode* fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        if (fast) slow = slow->next; // Skip the middle node for odd length.

        ListNode* previous = nullptr;
        while (slow) {
            ListNode* nextNode = slow->next;
            slow->next = previous;
            previous = slow;
            slow = nextNode;
        }

        ListNode* left = head;
        ListNode* right = previous;
        while (right) {
            if (left->val != right->val) return false;
            left = left->next;
            right = right->next;
        }
        return true;
    }
};
