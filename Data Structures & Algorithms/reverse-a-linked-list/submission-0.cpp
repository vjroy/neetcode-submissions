
class Solution {
public:
  ListNode *reverseList(ListNode *head) {
    ListNode *prev = nullptr;
    ListNode *cur = head;
    while (cur != nullptr) {
      ListNode *q = cur->next;
      ListNode *p = cur;
      cur->next = prev;
      cur = q;
      prev = p;
    }

    return prev;
  }
};

