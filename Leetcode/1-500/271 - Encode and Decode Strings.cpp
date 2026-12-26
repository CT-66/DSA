// leetcode premium question
// use this instead: https://neetcode.io/problems/string-encode-and-decode
class Solution {
  public:
    string encode(vector<string> &strs) {
        string enc = "";
        for (auto &word : strs) {
            enc += to_string(word.size()) + '#' + word;
        }
        return enc;
    }

    vector<string> decode(string s) {
        vector<string> res;

        int i = 0;
        while (i < s.size()) {
            int j = i;
            while (s[j] != '#') {
                j++;
            }
            int wsize = stoi(s.substr(i, j + 1));
            res.push_back(s.substr(j + 1, wsize));
            i = j + 1 + wsize;
        }

        return res;
    }
};
