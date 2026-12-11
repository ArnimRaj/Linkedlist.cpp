class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode* dummy1 = new ListNode(-1);
        ListNode* dummy2 = new ListNode(-2);
        ListNode* temp = head;
        ListNode* t1=dummy1;
        ListNode* t2=dummy2;
        while(temp!=NULL) {
            if (temp->val < x){
                t1->next = temp;
                t1=t1->next;
                }
            else if(temp->val>=x){
                t2->next = temp;
                   t2=t2->next;
                }
                temp=temp->next;
        }
        t2->next=NULL;
        t1->next=dummy2->next;
        return dummy1->next;
    }
};
