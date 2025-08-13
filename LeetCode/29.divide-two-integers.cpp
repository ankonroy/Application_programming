/*
 * @lc app=leetcode id=29 lang=cpp
 *
 * [29] Divide Two Integers
 */

// @lc code=start
class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == -2147483648 )
        bool f1 = true, f2 = true;

        if (dividend < 0) f1 = false;
        if (divisor < 0) f2 = false;

        int i = 0, divisorSum = 0;
        int ans;

        while (f1 && f2) {
            if (divisorSum > dividend) {
                ans = i - 1;
                break;
            }
            divisorSum += divisor;
            i++;
        }

        while (!f1 && !f2) {
            if (divisorSum < dividend) {
                ans = i - 1;
                break;
            }
            divisorSum += divisor;
            i++;
        }

        while (!f1 && f2) {
            if (divisorSum < dividend) {
                ans = i + 1;
                break;
            }
            divisorSum -= divisor;
            i--;
        }

        while (f1 && !f2) {
            if (divisorSum > dividend) {
                ans = i + 1;
                break;
            }
            divisorSum -= divisor;
            i--;
        }

        return ans;
    }
};
// @lc code=end

