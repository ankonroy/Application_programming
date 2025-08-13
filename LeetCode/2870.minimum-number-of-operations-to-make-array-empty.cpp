/*
 * @lc app=leetcode id=2870 lang=cpp
 *
 * [2870] Minimum Number of Operations to Make Array Empty
 */

// @lc code=start
class Solution {
public:
    int minOperations(vector<int>& nums) {
        map<int, int> mp;
        int res = 0;

        for (auto num : nums) {
            mp[num]++;
        }

        for (auto it : mp) {
            if (it.second % 3 != 1) {
                res += (it.second / 3);
                it.second = it.second % 3;
            } else if (it.second > 3) {
                res += (it.second / 3) - 1;
                it.second = 4;
            }

            if (it.second % 2 != 1) {
                res += (it.second / 2);
                it.second = it.second % 3;
            } else {
                return -1;
            }
        }

        return res;

    }
};
// @lc code=end

