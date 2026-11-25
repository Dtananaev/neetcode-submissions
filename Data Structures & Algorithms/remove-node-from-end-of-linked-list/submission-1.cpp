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
        ListNode dummy(0, head);
        ListNode* firstPointer = head;
        ListNode* secondPointer = &dummy;
        
        secondPointer->next = head;
        
        
        int counter = 0;
        while(firstPointer -> next != nullptr){
            firstPointer = firstPointer->next;
            counter++;
            if (counter>=n){
            secondPointer=secondPointer->next;
            }


        }

        secondPointer->next = secondPointer->next->next;

        return dummy.next;


    }
};
