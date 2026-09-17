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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == NULL || head->next == NULL) return NULL;
        ListNode* temp = head;
        int cnt=0;
        while(temp){
            cnt++;
            temp=temp->next;
        }
        n = cnt  - n;
        if(n == 0){
            return head->next;
        }
        cnt=0;
        temp=head;
        while(temp){
            cnt++;
            if(cnt== n){
                ListNode* d = temp->next;
                temp->next=temp->next->next;
                delete d;
            }
            temp = temp->next;
        }

        return head;
    }
};