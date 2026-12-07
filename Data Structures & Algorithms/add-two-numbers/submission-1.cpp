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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode();
        int curry = 0;
        auto curr = dummy;
        while (l1 != nullptr || l2 != nullptr){
            int n;
            if (l1 == nullptr){
                n = curry+l2->val;
            } else if (l2 == nullptr){
                n = curry+l1->val;
            } else {
                n = l1->val + l2->val + curry;
            }
            if (n >= 10) {
                curry = 1;
                n -= 10;
            } else {
                curry = 0;
            }
            curr->next = new ListNode(n);
            curr = curr->next;
            if (l1 != nullptr) l1 = l1->next;
            if (l2 != nullptr) l2 = l2->next;
        }
        if (curry){
            curr->next = new ListNode(1);
        }
        return dummy->next;
    }
};
