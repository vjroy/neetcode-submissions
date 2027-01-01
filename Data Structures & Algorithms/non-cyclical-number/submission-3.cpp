
class Solution {
public:
  bool isHappy(int n) {
    int sum = n;
    unordered_set<int> seen;
    while (sum != 1) {
      int k = sum;
      sum = 0;
      while (k) {
        sum += ((k % 10) * (k % 10));
        k /= 10;
      }

      for (auto &i : seen) {
        cout << i << " ";
      }

      cout << '\n';

      if (seen.count(sum))
        return false;
      seen.insert(sum);
    }

    return true;
  }
};

