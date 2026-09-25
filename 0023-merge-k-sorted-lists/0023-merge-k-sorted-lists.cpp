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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int> arr;
        for(auto it: lists){
            ListNode* temp = it;
            while(temp){
                arr.push_back(temp->val);
                temp=temp->next;
            }
        }
        sort(arr.begin(),arr.end());
        ListNode* dNode = new ListNode(-1);
        ListNode* temp = dNode;
        for(auto it: arr){
            ListNode* newNode = new ListNode(it);
            temp->next=newNode;
            temp=newNode;     
        }

        return dNode->next;
    }
};