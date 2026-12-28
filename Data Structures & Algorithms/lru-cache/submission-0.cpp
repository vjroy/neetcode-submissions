struct DNode {
  int key;
  int val;
  DNode *prev;
  DNode *next;
  DNode(int k = 0, int v = 0) : key(k), val(v), prev(nullptr), next(nullptr) {};
};
class LRUCache {
private:
  int cap;
  DNode H, T;
  unordered_map<int, DNode *> kv;

public:
  LRUCache(int capacity) : cap(capacity) {
    H.next = &T;
    T.prev = &H;
  }

  int get(int key) {
    if (!kv.count(key))
      return -1;
    DNode *p = kv[key];
    DNode *p2 = p->next;
    DNode *p0 = p->prev;

    p0->next = p2;
    p2->prev = p0;

    DNode *q = H.next;
    H.next = p;
    q->prev = p;

    p->next = q;
    p->prev = &H;

    return kv[key]->val;
  }

  void put(int key, int value) {
    DNode *p = new DNode(key, value);
    if (kv.count(key)) {
      DNode *rep = kv[key];

      DNode *b = rep->prev;
      DNode *c = rep->next;

      b->next = c;
      c->prev = b;

      p->next = c;
      p->prev = b;

      delete rep;
    }
    DNode *q = H.next;
    H.next = p;
    q->prev = p;
    p->next = q;
    p->prev = &H;

    kv[key] = p;

    if (kv.size() > cap) {
      DNode *p = T.prev;
      DNode *q = p->prev;
      q->next = &T;
      T.prev = q;

      kv.erase(p->key);
      delete p;
    }
  }
};

