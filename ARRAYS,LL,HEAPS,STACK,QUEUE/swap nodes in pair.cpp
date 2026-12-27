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
    ListNode* swapPairs(ListNode* head) {
        if(head==NULL||head->next==NULL){
            return head;
        }
        ListNode* prev=NULL;
        ListNode* curr=head;
        ListNode* f=curr->next;
        head=f;
        while(f!=NULL){
            ListNode* n=f->next;
            if(prev!=NULL){
                prev->next=f;
            }
            f->next=curr;
            curr->next=n;
            prev=curr;
            curr=n;
            if(curr==NULL||curr->next==NULL){
                break;
            }
            f=curr->next;
        }
        return head;
    }
};*/