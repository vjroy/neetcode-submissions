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
  void reorderList(ListNode *head) {
    vector<ListNode *> v;
    ListNode *curr = head;
    ListNode *curr2 = head;

    int cnt = 0;

    while (curr != nullptr) {
      v.push_back(curr);
      curr = curr->next;
      cnt++;
    }

    int l = 1;
    int r = v.size() - 1;

    cnt--;

    while (cnt) {
      curr2->next = v[r];
      curr2 = curr2->next;
      r--;
      cnt--;

      if (cnt == 0) {
        curr2->next = nullptr;
        break;
      }
      curr2->next = v[l];
      l++;
      curr2 = curr2->next;

      cnt--;

      if (cnt == 0) {
        curr2->next = nullptr;
        break;
      }
    }
  }
};

