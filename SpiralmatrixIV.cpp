class Solution {
public:
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        ListNode* curr = head;
        vector<vector<int>> arr(m, vector<int>(n, -1));
        int maxr = m - 1, minr = 0, maxc = n - 1, minc = 0;
        while (curr != NULL) {
            for (int i = minc; i <= maxc; i++) {
                if (curr == NULL)
                    break;
                 arr[minr][i] = curr->val;
                curr = curr->next;
            }
            minr++;
            for (int i = minr; i <= maxr; i++) {
                if (curr == NULL)
                    break;
                arr[i][maxc] = curr->val;
                curr = curr->next;
            }
            maxc--;
            for (int i = maxc; i >= minc; i--) {
                if (curr == NULL)
                    break;
                arr[maxr][i] = curr->val;
                curr = curr->next;
            }
            maxr--;
            for (int i = maxr; i >= minr; i--) {
                if (curr == NULL)
                    break;
                arr[i][minc] = curr->val;
                curr = curr->next;
            }
            minc++;
        }
        return arr;
    }
};
