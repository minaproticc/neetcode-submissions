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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int N=0;
        ListNode* curr=head;
        while(curr!=nullptr){
            N++;
            curr=curr->next;
        }//nasli duzinu liste

        int indexCurr=N-n;
        if (indexCurr == 0) {
           return head->next;
        }

        int indexPrev=indexCurr-1;

        curr=head;
        for(int i=0; i<N-1; i++){
           if(i==indexPrev){
            curr->next=curr->next->next;
            break;
           } 
           curr=curr->next;
        }

        return head;
    }
};
