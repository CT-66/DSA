// defining an additional array
/*
class Solution {
  public:
    bool canPlaceFlowers(vector<int> &flowerbed, int n) {
        vector<int> q = {0};
        q.insert(q.end(), flowerbed.begin(), flowerbed.end());
        q.push_back(0);

        for (int i = 1; i < q.size() - 1; i++) {
            if (q[i - 1] == 0 && q[i] == 0 && q[i + 1] == 0) {
                q[i] = 1;
                n--;
            }
        }
        return n <= 0;
    }
};
*/

// doing the same without an additional array
class Solution {
  public:
    bool canPlaceFlowers(vector<int> &flowerbed, int n) {
        for (int i = 0; i < flowerbed.size(); i++) {
            bool left = i == 0 || flowerbed[i - 1] == 0;
            bool right = i == flowerbed.size() - 1 || flowerbed[i + 1] == 0;

            if (left && right && flowerbed[i] == 0) {
                flowerbed[i] = 1;
                n--;
            }
        }
        return n <= 0;
    }
};
