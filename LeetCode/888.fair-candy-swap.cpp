/*
 * @lc app=leetcode id=888 lang=cpp
 *
 * [888] Fair Candy Swap
 */

// @lc code=start
class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        vector<int> ans;
        int diff = 0;
        for (auto it : aliceSizes) {
            diff += it;
        }
        for (auto it : bobSizes) {
            diff -= it;
        }

        diff /= 2;

        if (diff > 0) {
            for (auto b : bobSizes) {
                for (auto a : aliceSizes) {
                    if (b + diff == a) {
                        ans = {a, b};
                    }
                }
            }
        } else {
            diff = abs(diff);
            for (auto a : aliceSizes) {
                for (auto b : bobSizes) {
                    if (a + diff == b) {
                        ans = {a, b};
                    }
                }
            }
        }
        return ans;
    }
};
// @lc code=end

