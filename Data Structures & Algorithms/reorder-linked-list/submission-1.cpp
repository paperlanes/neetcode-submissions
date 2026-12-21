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
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast->next!=NULL && fast->next->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* dummy=slow->next;
        slow->next=NULL;
        ListNode* tail=NULL;
        ListNode* temp=dummy;

        while(temp!=NULL)
        {
            ListNode* nxt=temp->next;
            temp->next=tail;
            tail=temp;
            temp=nxt;
        }
        ListNode* l1=head;
        ListNode* l2=tail;
        while(l1!=NULL && l2!=NULL)
        {
            ListNode* t1=l1->next;
            ListNode* t2=l2->next;
            l1->next=l2;
            l2->next=t1;
            l1=t1;
            l2=t2;
            
        }

        
    }
};
