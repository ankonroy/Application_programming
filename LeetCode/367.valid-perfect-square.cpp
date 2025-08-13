/*
 * @lc app=leetcode id=367 lang=cpp
 *
 * [367] Valid Perfect Square
 */

// @lc code=start
class Solution {
public:
    bool isPerfectSquare(int num) {
        bool ans = false;
        long long int i = 1;

        while (true) {
            if (i * i > num) return false;
            if (i * i == num) return true;
            i++; 
        }
    }
};
// @lc code=end

