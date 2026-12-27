// sorting method
// doesn't even get accepted by leetcode due to requirements, but used to work
class Solution {
  public:
    int longestConsecutive(vector<int> &nums) {
        if (nums.empty())
            return 0;
        sort(nums.begin(), nums.end());

        int m = 1;
        int cur = 1;
        for (int i = 1; i < nums.size(); i++) {
            // duplicate values
            if (nums[i] == nums[i - 1]) {
                continue;
            }
            if (nums[i] == nums[i - 1] + 1) {
                cur++;
                m = max(m, cur);
            } else {
                cur = 1; // reset
            }
        }
        return m;
    }
};
