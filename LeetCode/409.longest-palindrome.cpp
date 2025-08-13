/*
 * @lc app=leetcode id=409 lang=cpp
 *
 * [409] Longest Palindrome
 */

// @lc code=start
class Solution {
public:
    int longestPalindrome(string s) {
        int res = 0;
        bool odd = false;
        map<char, int> mp;

        for (auto it : s) {
            mp[it]++;
        }

        for (auto it : mp) {
            if (it.second % 2 == 1) {
                // if (biggestOdd < it.second) {
                //     biggestOdd = it.second;
                // }
                res += (it.second - 1);
                odd = true;
            } else {
                res += it.second;
            }
        }

        if (odd) res++;

        return res;
    }
};
// @lc code=end

