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
    ListNode* reverse(ListNode* head){
        ListNode* curr=head;
        ListNode* prethodni=nullptr;

        while(curr!=nullptr){
            ListNode* sledeci=curr->next;
            curr->next=prethodni;
            prethodni=curr;
            curr=sledeci;
        }
        return prethodni;
    }
    void reorderList(ListNode* head) {

        ListNode* slow=head;
        ListNode* fast=head;
        while(fast->next!=nullptr && fast->next->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* druga=reverse(slow->next);  //slow poslednji prve liste
        slow->next=nullptr;                     // slow->next prvi sledece; --prva veca ako su neparni

        ListNode* prva=head;
        while(druga!=nullptr){
            ListNode* tmp1=prva->next;
            ListNode* tmp2=druga->next;
            prva->next=druga;
            druga->next=tmp1;
            prva=tmp1;
            druga=tmp2;

        }
        return;
    }
};
