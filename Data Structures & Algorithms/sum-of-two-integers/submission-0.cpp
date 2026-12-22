
class Solution { // Without using + or - operators
public:
  int getSum(int a, int b) {

    int x = a ^ b;
    int carry = (a & b) << 1;
    a = x;
    b = carry;

    while (carry != 0) {
      x = a ^ b;
      carry = (a & b) << 1;

      // cout << "X: " << bitset<8>(x) << '\n';
      // cout << "Carry: " << bitset<8>(carry) << '\n' << '\n';

      a = x;
      b = carry;
    }

    return x;
  }
};

