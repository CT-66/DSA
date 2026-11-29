class Solution {
  public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> freq(26, 0);
        vector<int> window(26, 0);
        vector<int> res;
        int pp = p.size();

        for (char c : p) {
            freq[c - 'a']++;
        }

        for (int i = 0; i < s.size(); i++) {
            window[s[i] - 'a']++;
            // to keep window size constant
            if (i >= pp) {
                window[s[i - pp] - 'a']--;
            }
            if (window == freq)
                res.push_back(i - pp + 1);
        }

        return res;
    }
};
