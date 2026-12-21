// not very efficient
// uses a random tmp char as a placeholder for each vowel
// finding the tmp char took a bit of trial and error
/*
class Solution {
  public:
    string reverseVowels(string s) {
        stack<char> vows;
        char tmpchar = '/';
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' ||
                s[i] == 'u' || s[i] == 'A' || s[i] == 'E' || s[i] == 'I' ||
                s[i] == 'O' || s[i] == 'U') {
                vows.push(s[i]);
                s[i] = tmpchar;
            }
        }
        // vows.reverse(begin(vows),end(vows));
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == tmpchar) {
                s[i] = vows.top();
                vows.pop();
            }
        }
        return s;
    }
};
*/

// better variant of the same thing without the tmp char
// still same time and space complexity
/*
class Solution {
  public:
    bool isVow(char c) {
        c = tolower(c);
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }
    string reverseVowels(string s) {
        stack<char> vows;
        for (int i = 0; i < s.size(); i++) {
            if (isVow(s[i])) {
                vows.push(s[i]);
            }
        }
        for (int i = 0; i < s.size(); i++) {
            if (isVow(s[i])) {
                s[i] = vows.top();
                vows.pop();
            }
        }
        return s;
    }
};
*/

// good solution - using two ptrs
class Solution {
  public:
    bool isVow(char c) {
        c = tolower(c);
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }
    string reverseVowels(string s) {
        int l = 0;
        int r = s.size() - 1;
        char tmp;
        while (l < r) {
            if (!isVow(s[l])) {
                l++;
            } else if (!isVow(s[r])) {
                r--;
            } else if (isVow(s[l]) && isVow(s[r])) {
                tmp = s[l];
                s[l] = s[r];
                s[r] = tmp;
                l++;
                r--;
            }
        }
        return s;
    }
};
