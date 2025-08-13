/*
 * @lc app=leetcode id=1422 lang=cpp
 *
 * [1422] Maximum Score After Splitting a String
 */

// @lc code=start
class Solution {
public:
    int maxScore(string s) {
        int MaxCount = 0;

        for (int i = 0; i < s.size() - 1; i++) {
            int count = 0;
            for (int j = 0; j <= i; j++) {
                if (s[j] == '0') count++;
            }

            for (int j = i + 1; j < s.size(); j++) {
                if (s[j] == '1') count++;
            }

            if (count > MaxCount) MaxCount = count;
        }
        
        return MaxCount;
    }
};
// @lc code=end

