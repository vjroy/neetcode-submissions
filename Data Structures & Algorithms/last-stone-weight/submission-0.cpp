
class Solution {
public:
  int lastStoneWeight(const vector<int> &stones) {

    if (stones.size() == 1)
      return stones[0];
    priority_queue<int> p;
    for (int i : stones) {
      p.push(i);
    }

    while (p.size() != 1) {
      int y = p.top();
      p.pop();
      int x = p.top();
      p.pop();

      p.push(y - x);
    }

    return p.top();
  }
};

