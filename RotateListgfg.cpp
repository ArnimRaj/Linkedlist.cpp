class Solution {
  public:
    int length(Node *len) {
      int l = 0;
      while (len != NULL) {
        len = len->next;
        l++;
      }
      return l;
    }
    Node *rotate(Node *head, int k) {
      Node *end = head;
      Node *main=head;
      Node *main2=head;
      int len = length(head);
      if (head == NULL || head->next == NULL) {
        return head;
      }
      while (end->next != NULL) {
        end = end->next;
      }
      int m = k % len;
      if(m==0)return head;
      for (int i = 1; i <  m; i++) { //left rotation me ye condition aur right me length-m wali
        main2 = main2->next;
      }
      main = main2->next; // main is our new head
      main2->next = NULL;
      end->next = head;
      return main;
    }
};
