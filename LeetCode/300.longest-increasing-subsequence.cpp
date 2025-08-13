/*
 * @lc app=leetcode id=300 lang=cpp
 *
 * [300] Longest Increasing Subsequence
 */

// @lc code=start
class Solution {
public:
    // map<int, int> mp;
    int dp[2505] = {0};
    int subsequence(vector<int>& nums, int n) {
        int ans = 1;

        for (int i = 0; i < n; i++) {
            if (nums[i] < nums[n]) {
                ans = max(ans, subsequence(i) + 1);
            }
        }

        return dp[n] = ans;
    }

    int lengthOfLIS(vector<int>& nums) {
        for (int i = nums.size() - 1; i >= 0; i--) {
            if (dp[i] == 0) subsequence(nums, i);
        }

        int maxlen = 0;

        for (int i = 0; i < nums.size(); i++) {
            maxlen = max(maxlen, dp[i]);
        }

        return maxlen;
    }
};
// @lc code=end

