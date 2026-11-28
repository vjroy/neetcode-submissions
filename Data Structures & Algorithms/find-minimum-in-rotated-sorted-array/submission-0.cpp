
class Solution {
  public:
    int findMin(const vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;
        int max = nums.size() - 1;
        int ans = 0;

        while (low <= high) {
            int mid = (low + high) / 2;
            if (nums[mid] > nums[max]) {
                low = mid + 1;
            }

            else {
                ans = nums[mid];
                high = mid - 1;
            }
        }

        return ans;
    }
};

