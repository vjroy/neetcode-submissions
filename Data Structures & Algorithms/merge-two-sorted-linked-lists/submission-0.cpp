
class Solution {
public:
  ListNode *mergeTwoLists(ListNode *list1, ListNode *list2) {
    ListNode *curr1 = list1;
    ListNode *curr2 = list2;
    ListNode dummy(0);
    ListNode *var = &dummy;

    while (curr1 != nullptr && curr2 != nullptr) {
      if (curr1->val < curr2->val) {
        var->next = curr1;
        var = var->next;
        curr1 = curr1->next;
      }

      else {
        var->next = curr2;
        var = var->next;
        curr2 = curr2->next;
      }
    }

    if (curr1 == nullptr) {
      while (curr2 != nullptr) {
        var->next = curr2;
        var = var->next;
        curr2 = curr2->next;
      }
    }

    else {
      while (curr1 != nullptr) {
        var->next = curr1;
        var = var->next;
        curr1 = curr1->next;
      }
    }

    return dummy.next;
  }
};

