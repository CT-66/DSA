class Solution {
  public:
    int maximumProduct(vector<int> &nums) {
        sort(nums.begin(), nums.end(), greater<>{});
        int n = nums.size();
        // int q = nums[n - 1] * nums[n - 2] * nums[n - 3];
        // int w = nums[0] * nums[1] * nums[n - 1];
        int q = nums[0] * nums[1] * nums[2];
        int w = nums[0] * nums[n - 1] * nums[n - 2];
        return max(q, w);
    }
};
