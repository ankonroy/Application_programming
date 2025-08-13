/*
 * @lc app=leetcode id=7 lang=cpp
 *
 * [7] Reverse Integer
 */

// @lc code=start
class Solution {
public:
    int reverse(int x) {
        long long int ans = 0; 
        int given = x;
        while (given > 0) {
            ans = (ans * 10) + (given % 10);
            given /= 10;
        }
        while (given < 0) {
            ans = (ans * 10) + (given % 10);
            given /= 10;
        }
        // if (ans < 0 && given > 0) return 0;
        // if (ans > 0 && given < 0) return 0;
        if (ans >= 2147483648) return 0;
        if (ans < -2147483648) return 0;
        return ans;
    }
};
// @lc code=end

