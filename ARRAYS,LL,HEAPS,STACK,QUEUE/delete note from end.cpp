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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head==NULL){
            return NULL;
        }
        ListNode* temp1=head;
        int count=0;
        while(temp1!=NULL){
            temp1=temp1->next;
            count++;
        }
        if(count==n){
            ListNode* newnode=head->next;
            delete head;
            return newnode;
        }
        int p=count-n;
        ListNode* temp=head;
        ListNode* prev=NULL;
        while(p--){
            prev=temp;
            temp=temp->next;
        }
        prev->next=temp->next;
        return head;
    }
};*/