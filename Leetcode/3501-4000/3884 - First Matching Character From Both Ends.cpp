class Solution {
  public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        for (int x = 0; x < n; x++) {
            if (s[x] == s[n - x - 1]) {
                return x;
            }
        }
        return -1;
    }
};
