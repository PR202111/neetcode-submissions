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
        int carry = 0;
        int first = true;
        ListNode* head = NULL;
        ListNode* prev = NULL;
        while(l1 || l2 || carry){
            int a = l1 != NULL ? l1->val : 0;
            int b = l2 != NULL ? l2->val : 0;
            int sum = a + b + carry;
            ListNode* node = new ListNode(sum%10);
            carry = sum / 10;
            if(head == NULL){
                head = node;
            }
            if(prev != NULL){
                prev->next = node;
            }
            prev = node;

            if(l1 != NULL) l1 = l1->next;
            if(l2 != NULL) l2 = l2->next;

        }

        return head;
    }
};
