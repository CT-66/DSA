// brute force
class Solution {
  public:
    vector<int> twoSum(vector<int> &nums, int target) {
        int arr[2];
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                if (nums[i] + nums[j] == target) {
                    arr[0] = i;
                    arr[1] = j;
                    return {i, j};
                }
            }
        }
        return {};
    }
};

// using a hash map
class Solution {
  public:
    vector<int> twoSum(vector<int> &nums, int target) {
        unordered_map<int, int> hmap;

        for (int i = 0; i < nums.size(); i++) {
            int diff = target - nums[i];

            if (hmap.find(diff) != hmap.end()) {
                return {hmap[diff], i};
            }

            hmap[nums[i]] = i;
        }
        return {};
    }
};
