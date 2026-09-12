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

 #include<bits/stdc++.h>
class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head == NULL || head->next == NULL) return head;
        stack<int> s;
        int pos=0;
        ListNode* temp = head;
        while(temp){
            pos++;
            if(pos>=left && pos<=right){
                s.push(temp->val);
            }
            temp = temp->next;
        }
        pos=0;
        temp=head;
        while(s.size()){
            pos++;
            if(pos>=left && pos<=right){
                int a = s.top();
                temp->val=a;
                s.pop();
            }
            temp = temp->next;
        }

        return head;
    }
};