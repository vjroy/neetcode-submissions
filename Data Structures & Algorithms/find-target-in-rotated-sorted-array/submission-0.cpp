
class Solution {
public:
  int search(vector<int> &nums, int target) {
    int low = 0;
    int high = nums.size() - 1;
    int defl = 0;
    int mid = (high + low) / 2;

    while (low <= high) {
      mid = (high + low) / 2;
      if (nums[mid] > nums[nums.size() - 1]) {
        low = mid + 1;
      }

      else {
        high = mid - 1;
        defl = mid;
      }
    }

    low = 0;
    high = defl - 1;

    while (low <= high) {
      mid = (high + low) / 2;

      if (nums[mid] == target)
        return mid;

      else if (nums[mid] > target) {
        high = mid - 1;
      }

      else {
        low = mid + 1;
      }
    }

    low = defl;
    high = nums.size() - 1;

    while (low <= high) {
      mid = (high + low) / 2;

      if (nums[mid] == target)
        return mid;

      else if (nums[mid] > target) {
        high = mid - 1;
      }

      else {
        low = mid + 1;
      }
    }

    return -1;
  }
};

