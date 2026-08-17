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
        ListNode* result = new ListNode(0);
        ListNode* ptr = result;

        ListNode* t1 = l1;
        ListNode* t2 = l2;
        int carry = 0;
        int sum;

        while(t1 && t2){
            sum = t1 -> val + t2 -> val + carry;

            if(sum >= 10){
                sum = sum % 10;
                carry = 1;
            }
            else{
                carry = 0;
            }

            ListNode* p = new ListNode(sum);
            ptr -> next = p;
            ptr = p;

            t1 = t1 -> next;
            t2 = t2 -> next;
        }

        while(t1){
            int s = t1 -> val + carry;

            if(s >= 10){
                s = s % 10;
                carry = 1;
            }
            else{
                carry = 0;
            }

            ListNode* q = new ListNode(s);
            ptr -> next = q;
            ptr = q;

            t1 = t1 -> next;
        }

        while(t2){
            int s = t2 -> val + carry;

            if(s >= 10){
                s = s % 10;
                carry = 1;
            }
            else{
                carry = 0;
            }

            ListNode* q = new ListNode(s);
            ptr -> next = q;
            ptr = q;

            t2 = t2 -> next;
        }

        if(carry == 1){
            ListNode* q = new ListNode(1);
            ptr -> next = q;
        }

        return result -> next;
    }
};
