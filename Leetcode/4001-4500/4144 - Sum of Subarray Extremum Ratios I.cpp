class Solution {
  public:
    double extremumRatioSum(vector<int> &nums) {
        int n = nums.size();
        // vector<double> r;
        // int minn=0; int maxx=0;
        double res = 0.0;

        for (int i = 0; i < n; i++) {
            int minn = nums[i];
            int maxx = nums[i];
            for (int j = i; j < n; j++) {
                minn = min(minn, nums[j]);
                maxx = max(maxx, nums[j]);

                // r.push_back((double(maxx)/minn));
                res += double(maxx) / minn;
            }
        }
        // double res=accumulate(r.begin(), r.end(), 0.0);
        return res;
    }
};
