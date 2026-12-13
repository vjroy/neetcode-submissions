
class Solution {
public:
  int singleNumber(vector<int> &nums) {
    int xor_sum = 0;
    for (int i : nums) {
      xor_sum ^= i;
    }

    return xor_sum;
  }
};

