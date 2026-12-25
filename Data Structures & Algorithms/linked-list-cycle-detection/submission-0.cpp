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
  bool hasCycle(ListNode *head) {
    unordered_set<ListNode *> s;
    int s_size = 0;
    while (s.size() == s_size) {
      if (head == nullptr)
        return false;
      s.insert(head);
      s_size++;
      head = head->next;
    }

    return true;
  }
};

