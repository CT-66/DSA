class Solution {
  public:
    vector<vector<string>> groupAnagrams(vector<string> &strs) {
        unordered_map<string, vector<string>> res;

        for (int arr = 0; arr < strs.size(); arr++) {
            vector<int> f(26, 0);
            for (int val = 0; val < strs[arr].size(); val++) {
                f[strs[arr][val] - 'a']++;
            }
            string key = "";
            for (int i = 0; i < 26; i++) {
                key += to_string(f[i]) + "#";
            }
            res[key].push_back(strs[arr]);
        }
        vector<vector<string>> f_res;
        for (auto &val : res) {
            f_res.push_back(val.second);
        }
        return f_res;
    }
};
