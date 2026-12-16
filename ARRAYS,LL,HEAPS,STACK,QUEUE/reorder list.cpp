/*/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
/*class Solution {
public:
    void reorderList(ListNode* head) {
        if(head==NULL||head->next==NULL){
            return;
        }
       ListNode* slow=head;
       ListNode* fast=head;
       while(fast->next != NULL && fast->next->next != NULL){
        slow=slow->next;
        fast=fast->next->next;
       }
       ListNode* second=slow->next;
       slow->next=NULL;
       ListNode* prev=NULL;
       ListNode* curr=second;
       while(curr!=NULL){
        ListNode* n=curr->next;
        curr->next=prev;
        prev=curr;
        curr=n;
       }

       ListNode* i=head;
       while(prev!=NULL){
        ListNode* t1=i->next;
        ListNode* t2=prev->next;
        i->next=prev;
        prev->next=t1;
        i=t1;
        prev=t2;
       }
    }
};*/