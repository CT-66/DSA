class Solution {
  public:
    string toBin(int n) {
        string s = "";
        while (n > 0) {
            s = char('0' + n % 2) + s;
            n /= 2;
        }
        return s;
    }
    int maxGoodNumber(vector<int> &nums) {
        vector<string> s;
        for (int i : nums) {
            s.push_back(toBin(i));
        }
        string r1 = s[0] + s[1] + s[2];
        string r2 = s[0] + s[2] + s[1];
        string r3 = s[1] + s[0] + s[2];
        string r4 = s[1] + s[2] + s[0];
        string r5 = s[2] + s[0] + s[1];
        string r6 = s[2] + s[1] + s[0];

        // cout << r1;
        return max({stoll(r1, nullptr, 2), stoll(r2, nullptr, 2),
                    stoll(r3, nullptr, 2), stoll(r4, nullptr, 2),
                    stoll(r5, nullptr, 2), stoll(r6, nullptr, 2)});
    }
};
