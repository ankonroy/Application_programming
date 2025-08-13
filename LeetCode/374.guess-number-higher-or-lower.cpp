/*
 * @lc app=leetcode id=374 lang=cpp
 *
 * [374] Guess Number Higher or Lower
 */

// @lc code=start
/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        long long int left = 1, right = n, mid;

        // if (guess(left) == 0) return left;

        // while (true) {
        //     if (guess(right) == 1) {
        //         right = 2 * right;
        //     } else {
        //         break;
        //     }
        // }

        while (left <= right) {
            mid = (left + right) / 2;
            
            if (guess(mid) == 1) {
                left = mid + 1;
            } else if (guess(mid) == -1) {
                right = mid - 1;
            } else {
                return mid;
            }
        }

        return mid;
    }
};
// @lc code=end

