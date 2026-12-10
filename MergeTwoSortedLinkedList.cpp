class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* i = list1;
        ListNode* j = list2;
        ListNode* dummy = new ListNode(-2);//Dummy value can be anything
        ListNode* k = dummy;
        if(i==NULL&&j==NULL){
            return i;
        }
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
        if (i == NULL) {
            k->next = j;
        } else {
            k->next = i;
        }
        ListNode* ans=dummy->next;
        delete dummy;
        return ans;
    }
};
