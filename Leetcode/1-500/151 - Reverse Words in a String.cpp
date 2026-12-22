// not very optimal
/*
class Solution {
  public:
    string reverseWords(string s) {
        stringstream ss(s);
        string word;
        vector<string> res;

        while (ss >> word) {
            res.push_back(word);
        }
        string x = "";

        for (int i = res.size() - 1; i >= 0; i--) {
            x += res[i];
            if (i > 0) {
                x += " ";
            }
        }
        // x.pop_back();
        return x;
    }
};
*/

// optimal using two ptrs
class Solution {
  public:
    string reverseWords(string s) {
        string res = "";
        int r = s.size() - 1;

        while (r >= 0) {
            while (r >= 0 && s[r] == ' ') {
                r--;
            }
            if (r < 0)
                break;

            int l = r;
            while (l >= 0 && s[l] != ' ') {
                l--;
            }

            if (!res.empty())
                res += ' ';

            for (int i = l + 1; i <= r; i++) {
                res += s[i];
            }
            r = l - 1;
        }
        // if (res[s.size()-1]==' ') res.pop_back();
        return res;
    }
};
