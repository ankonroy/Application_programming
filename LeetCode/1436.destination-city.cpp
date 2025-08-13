/*
 * @lc app=leetcode id=1436 lang=cpp
 *
 * [1436] Destination City
 */

// @lc code=start
class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        string now = paths[0][0];
        string next = paths[0][1];

        for (int i = 0; i < paths.size(); i++) {
            if (paths[i][0] == next) {
                now = next;
                next = paths[i][1];
                i = 0;
            }
        }

        return next;
    }
};
// @lc code=end

