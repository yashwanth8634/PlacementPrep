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
    ListNode* Reverse(ListNode* head){
        ListNode* temp = head;
        ListNode* next = head;
        ListNode* prev = NULL;
        while(temp){
            next = temp->next;
            temp->next=prev;
            prev=temp;
            temp=next;
        }

        return prev;
        

    }

    ListNode* doubleIt(ListNode* head) {
        head = Reverse(head);
        ListNode* temp = head;
        int carry=0, sum =0;
        while(temp){
            sum = temp->val*2;
            temp->val = sum % 10 + carry;
            carry = sum / 10;
            temp = temp->next;
        }
        head = Reverse(head);
        if (carry != 0) {
            ListNode* newNode = new ListNode(carry);
            newNode->next = head;
            return newNode;
        }
        
        

        return head;
    }
};