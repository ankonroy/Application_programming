/*
 * @lc app=leetcode id=2610 lang=cpp
 *
 * [2610] Convert an Array Into a 2D Array With Conditions
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        vector<int> temp = {};
        map<int, int> mp;
        set<int> list;
        vector<vector<int>> ans = {};
        int highest = 0;
        bool flag = true;

        for (auto it : nums) {
            mp[it]++;
            if (mp[it] > highest) highest = mp[it];
            list.insert(it);
        }

        for (int i = 0; i < highest; i++) {
            ans.push_back(temp);
        }

        int i = 0;

        while(flag) {
            flag = false;
            for (auto it : list) {
                if (mp[it] > 0) {
                    ans[i].push_back(it);
                    mp[it]--;
                    flag = true;
                }
            }
            i++;
        }
        return ans;
    }
};
// @lc code=end

