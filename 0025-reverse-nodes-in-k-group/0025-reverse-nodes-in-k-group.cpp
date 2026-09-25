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
    ListNode* FindKthNode(ListNode* temp,int k){
        while(temp != NULL && k>1){
            temp = temp->next;
            k--;
        } 
        if(k>1) return NULL;
        else return temp;
    }
    ListNode* ReverseLL(ListNode* head){
        ListNode* temp = head;
        ListNode* prev = NULL;
        ListNode* next = NULL;
        while(temp != NULL){
            next = temp->next;
            temp->next=prev;
            prev=temp;
            temp=next;
        }
        return prev;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* PrevNode = NULL;
        while(temp != NULL){
            ListNode* KthNode = FindKthNode(temp,k);
            if(KthNode == NULL){
                PrevNode->next=temp;
                break;
            }
            ListNode* NextNode = KthNode->next;
            KthNode->next = NULL;
            ListNode* newHead = ReverseLL(temp);
            if(temp == head){
                head = newHead;
            }else{
                PrevNode->next=newHead;
            }
            PrevNode = temp;
            temp = NextNode;
        }

        return head;
    }
};