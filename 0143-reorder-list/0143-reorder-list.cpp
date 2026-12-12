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
    void reorderList(ListNode* head) {
        if(head==NULL||head->next==NULL){
            return;
        }
        else{
            ListNode* fast=head;
            ListNode* slow=head;
            while(fast!=NULL && fast->next!=NULL&&fast->next->next!=NULL)
            {
                slow=slow->next;
                fast=fast->next->next;
            }
            ListNode* curr=slow->next;
            ListNode* next=NULL;
            ListNode* pre=NULL;
            slow->next=NULL;
            while(curr!=NULL){
                next=curr->next;
                curr->next=pre;
                pre=curr;
                curr=next;
            }
            ListNode* first=head;
            ListNode* second=pre;
            while(second!=NULL){
                ListNode* temp1=first->next;
                ListNode* temp2=second->next;
                first->next=second;
                second->next=temp1;
                first=temp1;
                second=temp2;
            }
        }
    }
};