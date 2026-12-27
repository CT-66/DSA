// funnny manual solution, and too long. not very elegant.
// but still works and isn't too bad.. even beat 100% at times lol
/*
class Solution {
  public:
    bool isValidSudoku(vector<vector<char>> &board) {
        vector<int> vals(10, 0);

        // rows
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                // cout << board[i][j] << " ";
                if (board[i][j] == '.')
                    continue;
                vals[board[i][j] - '0']++;
            }
            // cout << "\n";

            for (auto &x : vals) {
                if (x > 1)
                    return false;
            }
            fill(vals.begin(), vals.end(), 0);
        }

        // cout << "-----\n";

        // cols
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                // cout << board[j][i] << " ";
                if (board[j][i] == '.')
                    continue;
                vals[board[j][i] - '0']++;
            }
            // cout << "\n";

            for (auto &x : vals) {
                if (x > 1)
                    return false;
            }
            fill(vals.begin(), vals.end(), 0);
        }

        // cout << "-----\n";

        // boxes
        for (int startRow = 0; startRow < 9; startRow += 3) {
            for (int startCol = 0; startCol < 9; startCol += 3) {
                for (int i = 0; i < 3; i++) {
                    for (int j = 0; j < 3; j++) {
                        if (board[startRow + i][startCol + j] == '.')
                            continue;
                        // cout << board[startRow + i][startCol + j] << " ";
                        vals[board[startRow + i][startCol + j] - '0']++;
                    }
                }
                // cout << "\n";

                for (auto &x : vals) {
                    if (x > 1)
                        return false;
                }
                fill(vals.begin(), vals.end(), 0);
            }
        }

        return true;
    }
};
*/

// better solution using sets and a single loop
class Solution {
  public:
    bool isValidSudoku(vector<vector<char>> &board) {
        unordered_set<char> rows;
        unordered_set<char> cols;
        unordered_set<char> boxes;

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    if (rows.find(board[i][j]) != rows.end())
                        return false;
                    rows.insert(board[i][j]);
                }
                if (board[j][i] != '.') {
                    if (cols.find(board[j][i]) != cols.end())
                        return false;
                    cols.insert(board[j][i]);
                }

                int boxRow = (i / 3) * 3 + (j / 3);
                int boxCol = (i % 3) * 3 + (j % 3);
                if (board[boxRow][boxCol] != '.') {
                    if (boxes.find(board[boxRow][boxCol]) != boxes.end())
                        return false;
                    boxes.insert(board[boxRow][boxCol]);
                }
            }
            rows.clear();
            cols.clear();
            boxes.clear();
        }

        return true;
    }
};
