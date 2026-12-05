class Solution {
  public:
    bool isAnagram(string s, string t) {
        vector<int> f(26);
        vector<int> tt(26);

        for (char x : t) {
            tt[x - 'a']++;
        }
        for (char y : s) {
            f[y - 'a']++;
        }
        if (f == tt) {
            return true;
        }
        return false;
    }
};
