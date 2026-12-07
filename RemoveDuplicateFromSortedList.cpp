class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* i = head;
        ListNode* j = head;
        while (j != NULL) {
            if (i->val == j->val) {
                j = j->next;
            } else if (i->val != j->val) {
                i->next = j;
                i = j;
            }
            if (j == NULL) {
                i->next = j;
                i = j;
            }
        }

        return head;
    }
};
