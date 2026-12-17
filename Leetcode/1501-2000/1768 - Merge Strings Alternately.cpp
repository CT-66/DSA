class Solution {
  public:
    string mergeAlternately(string word1, string word2) {
        string res = "";
        int j = 0;
        int k = 0;
        while (j < word1.size() || k < word2.size()) {
            if (j < word1.size()) {
                res += word1[j];
                j++;
            }
            if (k < word2.size()) {
                res += word2[k];
                k++;
            }
        }
        return res;
    }
};
