class Solution {
  public:
    vector<int> findDegrees(vector<vector<int>> &matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> d(n);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (matrix[i][j] == 1) {
                    d[i]++;
                }
            }
        }

        return d;
    }
};
