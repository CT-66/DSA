class Solution {
  public:
    int countSubarrays(vector<int> &nums) {
        unordered_set<int> n(nums.begin(), nums.end());
        return nums.size() - n.size();
    }
};
