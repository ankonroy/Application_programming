/*
 * @lc app=leetcode id=1143 lang=cpp
 *
 * [1143] Longest Common Subsequence
 */

// @lc code=start
class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        string big = text1.size() >= text2.size()? text1 : text2;
        string small = text1.size() < text2.size()? text1 : text2;
        int j = 0, anslen = 0, lastj;
        while (true) {
            int len = 0;
            lastj = j;
            for (int i = 0; i < big.size() && j < small.size();i++) {
                if (big[i] == small[j]) {
                    j++;
                    len++;
                }
            }
            anslen = max(len, anslen);
            if (lastj == j) j++;
            if (j >= small.size()) break;
        }

        return anslen;

    }
};
// @lc code=end

