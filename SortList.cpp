class Solution {
public:
    ListNode* mergeLinkedList(ListNode* a, ListNode* b) {
        ListNode* i = a;
        ListNode* j = b;
        ListNode* dummy = new ListNode(-1);
        ListNode* k = dummy;
        while (i != NULL && j != NULL) {
            if (i->val < j->val) {
                k->next = i;
                i = i->next;
                k = k->next;
            } else {
                k->next = j;
                j = j->next;
                k = k->next;
            }
        }
        if (i == NULL)
            k->next = j;
        else
            k->next = i;
        ListNode* ans = dummy->next;
        delete dummy;
        return ans;
    }
    ListNode* sortList(ListNode* head) {
        if (head == NULL || head->next == NULL)
            return head;
        ListNode* fast = head;
        ListNode* slow = head;
        while (fast != NULL && fast->next != NULL) {
            if (fast != head)
                slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* head2 = slow->next;
        slow->next = NULL;
        head = sortList(head);//this will break code untill it get null or it next is null which mean list is already orted
        head2 = sortList(head2);
        return mergeLinkedList(head, head2);
    }
};
