class Solution {
  public:
    int majorityElement(vector<int> &nums) {
        unordered_map<int, int> freq(nums.size());
        int max = 0;
        int res;
        for (int n : nums) {
            freq[n]++;
            if (freq[n] > max) {
                max = freq[n];
                res = n;
            }
        }

        return res;
    }
};
