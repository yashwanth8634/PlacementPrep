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
        map<Node*,Node*> mp;
        Node* temp = head;
        while(temp != NULL){
            Node* newNode = new Node(temp->val);
            mp[temp]=newNode;
            temp = temp->next;
        }
        temp=head;
        Node* newHead =mp[head];
        Node* t2 = newHead;
        while(temp != NULL){
           t2->next=mp[temp->next];
           t2->random = mp[temp->random];
           t2 = t2->next;
           temp = temp->next;
        }

        return newHead;
    }
};