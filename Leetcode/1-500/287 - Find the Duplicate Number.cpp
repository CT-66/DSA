// sorting
/*
class Solution {
  public:
    int findDuplicate(vector<int> &nums) {
        sort(nums.begin(), nums.end());
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i - 1] != 0) {
                return nums[i];
            }
        }
        return -1;
    }
};
*/

// hash map
class Solution {
  public:
    int findDuplicate(vector<int> &nums) {
        unordered_map<int, int> freq;
        for (int n : nums) {
            freq[n]++;
            if (freq[n] > 1) {
                return n;
            }
        }
        return 0;
    }
};
