class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* a = head;
        ListNode* h2 = head;
        ListNode* e = head;
        int n = 0,m;
if(temp==NULL||temp->next==NULL||k==0)return head;        
        while (temp != NULL) {
            if (temp != head)
                e = e->next;
            temp = temp->next;
            n++;
        }
        
        m = k % n;
        if(m==0)return head;
        temp = head;
        for (int i = 1; i <n-m; i++) {
            
            temp = temp->next;
        }
        h2 = temp->next;
        temp->next = NULL;
        e->next = head;
        return h2;
    }
};
