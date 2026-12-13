/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*,Node*> oldtoNew;
        //unordered_map<Node*,Node*> oldToRandom;
        Node* temp = head;
        if(head == NULL) return NULL;

        while(temp != NULL){
            Node* newNode = new Node(temp->val);
            oldtoNew[temp] = newNode;
            temp = temp->next;
        }
        temp = head;
        while(temp != NULL){
            Node* newNode = oldtoNew[temp];
            if(temp->next == NULL){
                newNode->next = NULL;
            }
            else{
                newNode->next = oldtoNew[temp->next];
            }
            if(temp->random == NULL){
                newNode->random = NULL;
            }
            else{
                newNode->random = oldtoNew[temp->random];
            }

            temp = temp->next;
        }

        return oldtoNew[head];

    }
};
