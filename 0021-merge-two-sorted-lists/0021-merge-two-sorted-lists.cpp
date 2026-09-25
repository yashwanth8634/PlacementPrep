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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1 == NULL && list2 == NULL) return NULL;
        multiset<int> st;
        ListNode* temp = list1;
        while(temp != NULL){
            st.insert(temp->val);
            temp = temp->next;
        }
        temp = list2;
        while(temp != NULL){
            st.insert(temp->val);
            temp = temp->next;
        }
        ListNode* currNode = new ListNode(-1);
        ListNode* newHead=currNode;
        for(auto it : st){
            ListNode* newNode = new ListNode(it);
            currNode->next=newNode;
            currNode=currNode->next;
        }

        return newHead->next;
    }
};