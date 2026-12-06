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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);
        ListNode* tail= &dummy;
        int prenos=0;

        while(l1!=nullptr || l2!=nullptr || prenos!=0){
            int zbir=prenos;
            if(l1!=nullptr){ 
                zbir+=l1->val;
                l1=l1->next;
            }
            if(l2!=nullptr){ 
                zbir+=l2->val;
                l2=l2->next;
            }
            prenos=zbir/10;
            tail->next = new ListNode(zbir%10);
            tail=tail->next;
        }
        return dummy.next;
    }
};
