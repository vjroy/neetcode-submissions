
int hammingWeight(uint32_t n) {
  int count = 0;
  while (n) {
    count++;
    n &= n - 1;
  }

  return count;
}

class Solution {
public:
  vector<int> countBits(int n) {
    vector<int> v;
    for (int i = 0; i <= n; ++i) {
      v.push_back(hammingWeight(i));
    }

    return v;
  }
};

