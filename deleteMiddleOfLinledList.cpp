class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* fast = head;
        ListNode* slow = head;
        ListNode* temp = head;
        int i = 0;
        if(fast->next==NULL){
            return head->next;
        }
        while (fast != NULL && fast->next != NULL) {
            fast = fast->next->next;
            if (i > 0)
                slow = slow->next;
            i++;
        }
        slow->next = slow->next->next;
        return head;
    }};