// hash map + sort
// O(nlogn)
// not bad, but next one's more optimized
/*
class Solution {
  public:
    vector<int> topKFrequent(vector<int> &nums, int k) {
        unordered_map<int, int> f;
        for (int i = 0; i < nums.size(); i++) {
            f[nums[i]]++;
        }
        vector<pair<int, int>> q;
        for (auto [key, val] : f) {
            q.push_back({val, key});
        }
        sort(q.begin(), q.end(), greater<>());

        vector<int> res;
        for (int i = 0; i < k; i++) {
            res.push_back(q[i].second);
        }
        return res;

        return {};
    }
};
*/

// using bucket sort
// O(n)
class Solution {
  public:
    vector<int> topKFrequent(vector<int> &nums, int k) {
        unordered_map<int, int> q;
        for (auto i : nums) {
            q[i]++;
        }
        vector<vector<int>> buckets(nums.size() + 1);

        for (auto [num, freq] : q) {
            buckets[freq].push_back(num);
        }

        int target = k;
        vector<int> res;
        for (int freq = buckets.size() - 1; freq >= 1; freq--) {
            for (auto num : buckets[freq]) {
                res.push_back(num);
                target--;
                if (target == 0)
                    return res;
            }
        }

        return res;
    }
};
