
class Solution {
public:
  ListNode *addTwoNumbers(ListNode *l1, ListNode *l2) {
    ListNode dummy(0);
    ListNode *res = &dummy;

    int carry = 0;
    int c1 = 0;
    int c2 = 0;

    ListNode *curr1 = l1;
    ListNode *curr2 = l2;

    while (curr1 != nullptr) {
      curr1 = curr1->next;
      c1++;
    }

    while (curr2 != nullptr) {
      curr2 = curr2->next;
      c2++;
    }
    while (l1 != nullptr && l2 != nullptr) {
      if (l1->val + l2->val + carry < 10) {
        res->next = new ListNode(l1->val + l2->val + carry);
        res = res->next;
        carry = 0;
      }

      else {
        res->next = new ListNode((l1->val + l2->val + carry) - 10);
        res = res->next;
        carry = 1;
      }

      l1 = l1->next;
      l2 = l2->next;
    }

    if (c1 > c2) {
      while (c1 - c2 > 0) {
        if (l1->val + carry < 10) {
          res->next = new ListNode(l1->val + carry);
          res = res->next;
          carry = 0;
        }

        else {
          res->next = new ListNode((l1->val + carry) - 10);
          res = res->next;
          carry = 1;
        }

        l1 = l1->next;
        c1--;
      }
    }

    else if (c2 > c1) {
      while (c2 - c1 > 0) {
        if (l2->val + carry < 10) {
          res->next = new ListNode(l2->val + carry);
          res = res->next;
          carry = 0;
        }

        else {
          res->next = new ListNode((l2->val + carry) - 10);
          res = res->next;
          carry = 1;
        }

        l2 = l2->next;
        c2--;
      }
    }

    if (carry == 1) {
      res->next = new ListNode(1);
      res = res->next;
    }

    return dummy.next;
  }
};

