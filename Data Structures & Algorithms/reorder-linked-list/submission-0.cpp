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
        ListNode*slow=head;
        ListNode*fast=head;

        while(fast->next!=NULL && fast->next->next != NULL)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* start2=slow->next;
        slow->next=NULL;

        ListNode* prev=NULL;
        ListNode* curr=start2;
        
        while(curr!=NULL)
        {
            ListNode* nxt=curr->next;
            curr->next=prev;
            prev=curr;
            curr=nxt;
            

        }
        ListNode* first=head;
        ListNode* second=prev;
        while(second!=NULL)
        {
            ListNode* t1=first->next;
            ListNode* t2=second->next;

            first->next=second;
            second->next=t1;

            first=t1; second=t2;
        }
        
    }
};
