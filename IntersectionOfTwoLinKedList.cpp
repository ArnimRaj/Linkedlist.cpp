class Solution {
public:
    int length(ListNode* len) {
        int l = 0;
         while (len != NULL) {
            len = len->next;
            l++;
        }
        return l;
    }
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        
        ListNode* temp1 = headA;
        ListNode* temp2 = headB;
        int len1 = length(temp1);
        int len2 = length(temp2);
         temp1 = headA;
        temp2 = headB;
        if (len1 > len2) {
            for (int i = 1; i <= len1 - len2; i++) {
                temp1 = temp1->next;
            }
        } else {
            for (int i = 1; i <= len2 - len1; i++) {
                temp2 = temp2->next;
            }
        }
        while (temp1 != temp2) {
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        return temp1;
    }
};
