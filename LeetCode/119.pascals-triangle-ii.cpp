/*
 * @lc app=leetcode id=119 lang=cpp
 *
 * [119] Pascal's Triangle II
 */

// @lc code=start
class Solution {
public:
    vector<int> getRow(int rowIndex) {
        if (rowIndex == 0) {
            vector<int> ans = {1};
            return ans;
        }
        vector<int> vec = {1, 1};

        for (int j = 1; j < rowIndex; j++) {
            vector<int> temp = {1};
            for (int i = 0; i < vec.size() - 1; i++) {
                temp.push_back(vec[i] + vec[i + 1]);
            }
            temp.push_back(1);
            vec = temp;
        }
        return vec;
    }
};
// @lc code=end

