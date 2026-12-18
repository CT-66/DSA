class Solution {
  public:
    vector<vector<int>> permute(vector<int> &nums) {
        vector<vector<int>> res;
        vector<int> curr;
        vector<bool> used(nums.size(), false);
        permutee(res, curr, used, nums);
        return res;
    }

  private:
    void permutee(vector<vector<int>> &res, vector<int> &curr,
                  vector<bool> &used, vector<int> &nums) {
        if (curr.size() == nums.size()) {
            res.push_back(curr);
        }
        for (int i = 0; i < nums.size(); i++) {
            if (used[i]) {
                continue;
            }
            if (!used[i])
                used[i] = true;
            curr.push_back(nums[i]);

            permutee(res, curr, used, nums);
            curr.pop_back();
            used[i] = false;
        }
    }
};
