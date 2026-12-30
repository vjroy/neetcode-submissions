
class Solution {
public:
  ListNode *reverseKGroup(ListNode *head, int k) {
    ListNode dummy(0);
    ListNode *prev = &dummy;
    prev->next = head;
    ListNode *curr = head;
    ListNode *dummy2 = curr;
    ListNode *before = &dummy;
    int cnt = 0;

    bool esc = false;
    while (true) {
      int k1 = k;
      ListNode *curr2 = curr;

      if (cnt % k == 0) {
        while (k1) {
          if (curr2 == nullptr) {
            esc = true;
            break;
          }

          curr2 = curr2->next;

          k1--;
        }
      }
      if (esc) {
        break;
      }

      else {
        for (int i = 0; i < k; ++i) {
          ListNode *q = curr->next;
          curr->next = prev;
          prev = curr;
          curr = q;

          cnt++;
        }

        before->next = prev;
        dummy2->next = curr;
        before = dummy2;
        dummy2 = curr;
      }
    }

    return dummy.next;
  }
};

