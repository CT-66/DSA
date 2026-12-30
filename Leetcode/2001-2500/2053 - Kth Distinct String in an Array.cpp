class Solution {
  public:
    string kthDistinct(vector<string> &arr, int k) {
        unordered_map<string, int> x;
        for (auto &s : arr) {
            x[s]++;
        }
        int kk = 0;
        for (int i = 0; i < arr.size(); i++) {
            if (x[arr[i]] == 1) {
                kk++;
            }
            if (kk == k) {
                return arr[i];
            }
        }
        return "";
    }
};
