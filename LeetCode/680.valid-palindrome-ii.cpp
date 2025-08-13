/*
 * @lc app=leetcode id=680 lang=cpp
 *
 * [680] Valid Palindrome II
 */

// @lc code=start
class Solution {
public:
    bool validPalindrome(string s) {
        int start = 0, end = s.size() - 1;
        int count = 0;
        // string s1, s2;

        for (;start < end;) {
            if (s[start] != s[end]) {
                int l = start + 1, r = end;
                bool flag1 = true, flag2 = true;
                
                for (;l < r;) {
                    if (s[l] != s[r]) {
                        flag1 = false;
                        break;
                    }
                    l++;
                    r--;
                }

                l = start, r = end - 1;
                
                for (;l < r;) {
                    if (s[l] != s[r]) {
                        flag2 = false;
                        break;
                    }
                    l++;
                    r--;
                }

                return (flag1 || flag2);
            }
            start++;
            end--;
        }

        return true;
    }
};
// @lc code=end

