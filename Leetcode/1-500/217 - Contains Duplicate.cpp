class Solution {
  public:
    bool containsDuplicate(vector<int> &nums) {
        unordered_set<int> a;
        for (int i : nums) {
            a.insert(i);
        }
        return a.size() != nums.size();
    }
};
