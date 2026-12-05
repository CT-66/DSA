class Solution {
  public:
    double findMaxAverage(vector<int> &nums, int k) {
        int l = 0;
        int r;
        double avg;
        int sum = 0;

        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }
        int maxx = sum;

        for (int r = k; r < nums.size(); r++) {
            sum += nums[r];
            sum -= nums[r - k];
            maxx = max(sum, maxx);
        }
        return (double)maxx / k;
    }
};
