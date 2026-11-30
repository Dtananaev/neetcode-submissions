class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);
        ListNode* current = &dummy;
        int leftover = 0;

        while (l1 != nullptr || l2 != nullptr || leftover > 0) {
            int val = leftover;

            if (l1 != nullptr) {
                val += l1->val;
                l1 = l1->next;
            }
            if (l2 != nullptr) {
                val += l2->val;
                l2 = l2->next;
            }

            leftover = val / 10;
            current->next = new ListNode(val % 10);
            current = current->next;
        }

        return dummy.next;
    }
};