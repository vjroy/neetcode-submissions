
class KthLargest {

private:
  priority_queue<int> p;
  int kth;

public:
  KthLargest(int k, vector<int> &nums) {
    for (int i = 0; i < nums.size(); ++i) {
      p.push(nums[i]);
    }

    kth = k;
  }

  int add(int val) {
    int k = kth;

    vector<int> v;
    p.push(val);
    while (k - 1) {
      v.push_back(p.top());
      p.pop();
      k--;
    }

    int x = p.top();

    for (int i = 0; i < v.size(); ++i) {
      p.push(v[i]);
    }

    return x;
  }
};

