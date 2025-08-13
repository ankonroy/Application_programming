/*
 * @lc app=leetcode id=860 lang=cpp
 *
 * [860] Lemonade Change
 */

// @lc code=start
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        map<int, int> mp;
        for (auto bill : bills) {
            if (bill == 5) {
                mp[bill]++;
            } else if (bill == 10) {
                mp[bill]++;

                if (mp[5] > 0) {
                    mp[5]--;
                } else {
                    return false;
                }
            } else if (bill == 20) {
                if (mp[10] > 0) {
                    mp[10]--;
                    if (mp[5] > 0) {
                        mp[5]--;
                    } else {
                        return false;
                    }
                } else {
                    if (mp[5] >= 3) {
                        mp[5] -= 3;
                    } else {
                        return false;
                    }
                }
            }
        }
        return true;
    }
};
// @lc code=end

