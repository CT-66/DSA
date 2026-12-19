class Solution {
  public:
    bool isPrefixString(string s, vector<string> &words) {
        int n = s.size();
        int i = 0;
        for (string word : words) {
            for (char c : word) {
                if (c == s[i] && i < n) {
                    i++;
                } else {
                    return false;
                }
            }
            if (i == n) {
                return true;
            }
        }
        return false;
    }
};
