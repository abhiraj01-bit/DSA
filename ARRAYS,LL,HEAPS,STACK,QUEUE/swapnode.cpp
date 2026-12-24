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
    ListNode* swapNodes(ListNode* head, int k) {
         if(head==NULL||head->next==NULL){
            return head;
         }
         int count=0;
         ListNode* temp=head;
         ListNode* s=head;
         int n=k-1;
         while(temp!=NULL){
            count++;
            temp=temp->next;
            if(n>0){
                s=s->next;
            }
            n--;
         }
         int l=count-k;
         ListNode* last=head;
         while(l--){
            last=last->next;
         }
         int p=s->val;
         s->val=last->val;
         last->val=p;
         return head;
    }
};*/