/*
 * @lc app=leetcode id=4 lang=cpp
 *
 * [4] Median of Two Sorted Arrays
 */

// @lc code=start
class Solution {
public:
    vector<vector<pair<int, int>>> answers;

    bool digValid(int x, int y, int a, int b) {
        return abs(x - a) == abs(y - b);
    }

    void func(int r, int n, vector<pair<int, int>> cells, vector<int> col) {
        if (r == n) {

        }

        for (int i = 0; i < n; i++) {
            if (col[i] != 1) {
                bool flag = false;

                for (auto it : cells) {
                    if (digValid(it.first, it.second, r, i)) {
                        flag = true;
                        break;
                    }
                }

                if (!flag) {
                    cells.push_back({r, i});
                    col[i] = 1;
                    func(r + 1, n, cells, col);
                }
            }
        }
    }

    

    vector<vector<string>> solveNQueens(int n) {
        if (n == 1) {
            return {"Q"};
        }

        if (n == 2 || n == 3) {
            return {};
        }

        // for (int i = 0; i < n; i++) {
        //     for (int j = 0; j < n; j++) cells.push_back({i, j});
        // }

        func()

        return answers;
    }
};
// @lc code=end

