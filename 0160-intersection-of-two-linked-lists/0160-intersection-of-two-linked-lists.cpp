/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) { // t.c - 0(m + n), s.c - 0(1)
        ListNode* a = headA;
        ListNode* b = headB;

      while (a != b) {
           a = (a == nullptr) ? headB : a->next;
           b = (b == nullptr) ? headA : b->next;
         }

         return a;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna