// same solution, but makes a vector, copies its values to a key, and "cuts" the
// variables each loop making it somewhat slow
/*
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
*/

// optimized solution by directly using a string and moving the variables to
// save time and memory
class Solution {
  public:
    vector<vector<string>> groupAnagrams(vector<string> &strs) {
        unordered_map<string, vector<string>> res;
        for (int arr = 0; arr < strs.size(); arr++) {
            string key(26, 0);
            for (int val = 0; val < strs[arr].size(); val++) {
                // f[strs[arr][val]-'a']++;
                key[strs[arr][val] - 'a']++;
            }
            // res[key].push_back(strs[arr]);
            res[move(key)].push_back(move(strs[arr]));
        }
        vector<vector<string>> ans;
        for (auto &a : res) {
            ans.push_back(a.second);
        }
        return ans;
    }
};
