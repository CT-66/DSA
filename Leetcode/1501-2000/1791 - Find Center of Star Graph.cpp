
// funny solution
/*
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> f(edges.size());

        for (int i=0; i<edges.size(); i++) {
            for (int j=0; j<edges[0].size(); j++) {
                // cout << edges[i][j] << " ";
                f[edges[i][j]]++;
            }
        }
        for (auto x: f) {
            // cout << x.second << " ";
            if (x.second==edges.size()) {
                return x.first;
            }
        }

        return -1;

    }
};
*/

// another funny solution
/*
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int> s;
        for (auto& arr: edges) {
            for (auto& val: arr) {
                if (s.find(val)!=s.end()) {
                    return val;
                }
                s.insert(val);
            }
        }
        return -1;
    }
};
*/

// check just two pairs for common element
class Solution {
  public:
    int findCenter(vector<vector<int>> &edges) {
        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
            return edges[0][0];
        } else {
            return edges[0][1];
        };
    }
};
