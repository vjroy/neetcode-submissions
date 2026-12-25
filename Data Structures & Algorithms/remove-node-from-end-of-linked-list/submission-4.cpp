
class Solution {
public:
  ListNode *removeNthFromEnd(ListNode *head, int n) {
    int cnt = 0;
    ListNode *curr = head;
    ListNode dummy(0);
    ListNode *tail = &dummy;
    tail->next = head;

    while (curr != nullptr) {
      curr = curr->next;
      cnt++;
    }

    if (cnt == 1)
      return nullptr;

    if (cnt == n) {
      head = head->next;
      return head;
    }

    int c = 0;
    while (c != cnt - n - 1) {
      head = head->next;
      c++;
    }

    ListNode *q = head->next;
    head->next = head->next->next;
    delete q;

    return dummy.next;
  }
};

