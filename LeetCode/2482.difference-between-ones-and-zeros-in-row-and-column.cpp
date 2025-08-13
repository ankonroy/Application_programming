/*
 * @lc app=leetcode id=2482 lang=cpp
 *
 * [2482] Difference Between Ones and Zeros in Row and Column
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
        map<int, int> onesRow, onesCol, zerosRow, zerosCol;
        int r = grid.size();
        int c = grid[0].size();

        for (int i = 0; i < r; i++) {
            int count0 = 0, count1 = 0;
            for (int j = 0; j < c; j++) {
                grid[i][j] == 0? count0++ : count1++;
            }
            onesRow[i] = count1;
            zerosRow[i] = count0;
        }

        for (int i = 0; i < c; i++) {
            int count0 = 0, count1 = 0;
            for (int j = 0; j < r; j++) {
                grid[j][i] == 0? count0++ : count1++;
            }
            onesCol[i] = count1;
            zerosCol[i] = count0;
        }

        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                grid[i][j] = onesRow[i] + onesCol[j] - zerosRow[i] - zerosCol[j];
            }
        }

        return grid;
    }
};
// @lc code=end

