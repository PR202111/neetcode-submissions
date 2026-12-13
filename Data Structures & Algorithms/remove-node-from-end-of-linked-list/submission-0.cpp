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
    int find_length(ListNode* head){
        int len = 0;
        while(head != NULL){
            len++;
            head = head->next;
        }

        return len;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        int len = find_length(temp);
        if(len == 0) return NULL;
        int idx =  len - n;
        cout << idx << endl;
        if(idx == 0){
            return head->next;
        }
        temp = head;
        for(int i=0;i<idx-1;i++){
            temp = temp->next;
        }
        temp->next = temp->next->next;

        return head;

    }
};
