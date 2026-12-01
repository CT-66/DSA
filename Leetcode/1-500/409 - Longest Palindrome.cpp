class Solution {
  public:
    int longestPalindrome(string s) {
        unordered_map<char, int> f;
        int odd = 0;

        for (char x : s) {
            f[x]++;
            if (f[x] % 2 != 0) {
                odd++;
            } else
                odd--;
        }
        if (odd > 1) {
            return s.length() - odd + 1;
        }

        return s.length();
    }
};
