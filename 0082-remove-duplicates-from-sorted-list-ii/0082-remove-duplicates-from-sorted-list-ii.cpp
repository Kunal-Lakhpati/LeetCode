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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==NULL || head->next==NULL)
        {
            return head;
        }
        ListNode* t0=NULL;
        ListNode* t1=head;
        while(t1!=NULL)
        {
            ListNode* t2=t1->next;
            if(t2!=NULL && t1->val==t2->val)
            {
                while(t2!=NULL && t1->val==t2->val)
                {
                    t2=t2->next;
                }
                if(t0==NULL)
                {
                    head=t2;
                }
                else
                {
                    t0->next=t2;
                }
                t1=t2;
            }
            else
            {
                t0=t1;
                t1=t1->next;
            }
        }
        return head;
    }
};
        // ListNode* t0=head;
        // ListNode* t1=head;
        // ListNode* t2=head;
        // t2=t2->next;
        // while(head!=NULL)
        // {
        //     if(t1->val==t2->val)
        //     {
        //         t0->next=t2->next;
        //     }
        //     else
        //     {
        //         if(t2->next==NULL)
        //         {
        //             t1=t1->next;
        //             t2=t1->next;
        //         }
        //         t2=t2->next;
        //     }
        // }
        // return t0;