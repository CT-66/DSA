class Solution {
  public:
    vector<int> nextGreaterElement(vector<int> &nums1, vector<int> &nums2) {
        stack<int> s;
        unordered_map<int, int> m;
        for (auto &x : nums2) {
            while (!s.empty() && s.top() < x) {
                m[s.top()] = x;
                s.pop();
            }
            s.push(x);
        }
        vector<int> res;
        for (auto &n : nums1) {
            if (m.count(n)) {
                res.push_back(m[n]);
            } else
                res.push_back(-1);
        }
        return res;
    }
};
