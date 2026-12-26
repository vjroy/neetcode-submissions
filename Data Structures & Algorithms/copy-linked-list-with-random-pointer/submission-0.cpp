
class Solution {
public:
  Node *copyRandomList(Node *head) {
    Node dummy(0);
    Node *curr = head;
    Node *curr2 = head;

    unordered_map<Node *, Node *> mp;
    Node *tail = &dummy;
    Node *tail2 = &dummy;

    while (curr != nullptr) {
      tail->next = new Node(curr->val);
      tail = tail->next;
      mp[curr] = tail;
      curr = curr->next;
    }

    while (curr2 != nullptr) {
      tail2 = tail2->next;
      tail2->random = mp[curr2->random];
      curr2 = curr2->next;
    }

    return dummy.next;
  }
};

