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
    ListNode* reverse(ListNode* l2)
    {
        ListNode* prev=nullptr;
        ListNode* curr=l2;
        while(curr)
        {
            ListNode* temp=curr->next;
            curr->next=prev;
            prev=curr;
            curr=temp;
            //l2=l2->next;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
     ListNode* fast=head;
     ListNode* slow=head;
     while(fast&&fast->next)
     {
        slow=slow->next;
        fast=fast->next->next;
     }
     ListNode* l2=slow->next;
     slow->next=NULL;
     ListNode* l1=head;
     l2=reverse(l2);
     while(l2!=nullptr)
     {
        ListNode* temp1=l1->next;
        ListNode* temp2=l2->next;
        l1->next=l2;
        l2->next=temp1;
        l1=temp1;
        l2=temp2;


     }
    }
};
