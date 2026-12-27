// using a hmap, though it's not necessary
/*
class Solution {
  public:
    vector<int> toggleLightBulbs(vector<int> &bulbs) {
        unordered_map<int, int> f;
        for (auto &key : bulbs) {
            f[key]++;
        }
        vector<int> res;
        for (auto &x : f) {
            // cout << x.first << "-" << x.second << " ";
            if (x.second % 2 != 0)
                res.push_back(x.first);
        }
        sort(res.begin(), res.end());

        return res;
    }
};
*/

// just using a vector instead
class Solution {
  public:
    vector<int> toggleLightBulbs(vector<int> &bulbs) {
        vector<int> f(101);
        for (auto &key : bulbs) {
            f[key]++;
        }
        vector<int> res;
        for (int i = 1; i < f.size(); i++) {
            if (f[i] % 2 != 0) {
                res.push_back(i);
            }
        }
        sort(res.begin(), res.end());

        return res;
    }
};
