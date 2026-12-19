
class Solution {
  public:
    vector<vector<int>> permuteUnique(vector<int> &nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        vector<int> curr;
        vector<bool> seen(nums.size(), false);
        permutee(res, curr, seen, nums);
        return res;
    }

  private:
    void permutee(vector<vector<int>> &res, vector<int> &curr,
                  vector<bool> &seen, vector<int> &nums) {
        if (curr.size() == nums.size()) {
            res.push_back(curr);
        }
        for (int i = 0; i < nums.size(); i++) {
            if (seen[i]) {
                continue;
            }
            // to skip duplicates
            if (i > 0 && nums[i] == nums[i - 1] && !seen[i - 1]) {
                continue;
            }
            seen[i] = true;
            curr.push_back(nums[i]);

            permutee(res, curr, seen, nums);
            curr.pop_back();
            seen[i] = false;
        }
    }
};
