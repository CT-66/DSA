// sorting method
// doesn't even get accepted by leetcode due to requirements, but used to work
// bad and non optimal solution, regardless
/*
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
*/

// good solution
// uses a set and checks if no elements exist to the left to determine start of
// a sequence

class Solution {
  public:
    int longestConsecutive(vector<int> &nums) {
        unordered_set<int> n;
        for (auto &i : nums)
            n.insert(i);

        if (nums.empty())
            return 0;

        int m = 1;
        int mm = 1;
        // for (auto& x: n) {
        for (auto x : n) {
            // check if no num before it, to ensure it's the start of a sequence
            // == means check if it doesn't exist in set (weird syntax)
            if (n.find(x - 1) == n.end()) {
                // int curr=x
                // while (n.find(curr+1)!=n.end()) {
                while (n.find(x + 1) != n.end()) {
                    m++;
                    // curr++;
                    x++; // x can directly be incremented by skipping the '&'
                         // after auto
                    mm = max(m, mm);
                }
            }
            m = 1;
        }

        return mm;
    }
};
