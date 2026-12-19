class Solution {
  public:
    vector<vector<int>> subsets(vector<int> &nums) {
        vector<vector<int>> res;
        vector<int> curr;
        subsett(0, res, curr, nums);
        return res;
    }

  private:
    void subsett(int start, vector<vector<int>> &res, vector<int> &curr,
                 vector<int> &nums) {
        res.push_back(curr); // first will be taken as {} by default
        for (int i = start; i < nums.size(); i++) {
            curr.push_back(nums[i]);
            subsett(i + 1, res, curr, nums);
            curr.pop_back();
        }
    }
};
