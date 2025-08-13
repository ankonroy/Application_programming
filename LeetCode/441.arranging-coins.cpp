/*
 * @lc app=leetcode id=441 lang=cpp
 *
 * [441] Arranging Coins
 */

// @lc code=start
class Solution {
public:
    int arrangeCoins(int n) {
        for (long long int i = 0, sum = 0; ; i++, sum += i) {
            if (sum > n) {
                return i - 1;
            } else if (sum == n) {
                return i;
            }
        }
    }
};
// @lc code=end

