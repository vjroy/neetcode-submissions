
class KthLargest {

private:
  priority_queue<int, vector<int>, greater<int>> p;
  int kth;

public:
  KthLargest(int k, vector<int> &nums) {
    for (int i = 0; i < nums.size(); ++i) {
      p.push(nums[i]);
    }

    while (p.size() > k) {
      p.pop();
    }

    kth = k;
  }

  int add(int val) {

    p.push(val);

    if (p.size() > kth)
      p.pop();

    return p.top();
  }
};

