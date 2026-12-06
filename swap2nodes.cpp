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
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* fast = head;
        ListNode* slow = head;
        ListNode* temp;
        int f;
        for (int i = 2; i <= k; i++) {
            fast = fast->next;
        }
        temp = fast;
        while (fast->next != NULL) {
            slow = slow->next;
            fast = fast->next;
        }
        f=temp->val;
        temp->val=slow->val;
        slow->val=f;
        return head;
    }
};
//     ListNode* swapNodes(ListNode* head, int k) {
//         int value;
//         int length=0;
//         ListNode* temp=head;
//         ListNode* temp2=head;
//         while(temp!=NULL){
//             temp=temp->next;
//             length++;
//         }
//         temp=head;
//         for(int i=2;i<=k;i++)
//         temp=temp->next;
//         for(int i=1;i<=length-k;i++)
//         temp2=temp2->next;
//         value=temp->val;
//         temp->val=temp2->val;
//         temp2->val=value;
//         return head;
//     }
// };