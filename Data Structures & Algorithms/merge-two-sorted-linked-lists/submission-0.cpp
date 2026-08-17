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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* result = new ListNode(0);
        ListNode* ptr = result;

        ListNode* t1 = list1;
        ListNode* t2 = list2;

        while(t1 && t2){
            if(t1 -> val < t2 -> val){
                ListNode* q = new ListNode(t1 -> val);
                ptr -> next = q;
                ptr = q;

                t1 = t1 -> next;
            }
            else if(t2 -> val < t1 -> val){
                ListNode* q = new ListNode(t2 -> val);
                ptr -> next = q;
                ptr = q;

                t2 = t2 -> next;
            }
            else{
                ListNode* q = new ListNode(t1 -> val);
                ptr -> next = q;
                ptr = q;

                ListNode* r = new ListNode(t2 -> val);
                ptr -> next = r;
                ptr = r;

                t1 = t1 -> next;
                t2 = t2 -> next;
            }
        }

        while(t1){
            ListNode* q = new ListNode(t1 -> val);
            ptr -> next = q;
            ptr = q;

            t1 = t1 -> next;
        }

        while(t2){
            ListNode* q = new ListNode(t2 -> val);
            ptr -> next = q;
            ptr = q;

            t2 = t2 -> next;
        }

        return result -> next;
    }
};
