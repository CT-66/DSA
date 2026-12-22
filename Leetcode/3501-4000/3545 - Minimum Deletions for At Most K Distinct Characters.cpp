class Solution {
  public:
    int minDeletion(string s, int k) {
        vector<int> a(26, 0);

        for (int i = 0; i < s.size(); i++) {
            a[s[i] - 'a']++;
        }
        int nums = 0;
        for (int x = 0; x < a.size(); x++) {
            if (a[x] != 0)
                nums++;
            // nums++;
        }
        // cout << nums;
        // return 0;
        sort(a.begin(), a.end());
        int dels = 0;
        for (int z = 0; k < nums; z++) {
            if (a[z] != 0) {
                nums--;
                // dels++;
                dels += a[z];
            }
        }

        return dels;
    }
};
