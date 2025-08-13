/*
 * @lc app=leetcode id=278 lang=cpp
 *
 * [278] First Bad Version
 */

// @lc code=start
// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if (n == 1) return 1;
        long long int r = n , l = 1, mid;
        while (r != l) {
            mid = (r + l) / 2;
            if (isBadVersion(mid) == true) {
                if (isBadVersion(mid - 1) == false) {
                    return mid;
                } else {
                    r = mid;
                }
            } else {
                if (isBadVersion(mid + 1) == true) {
                    return mid + 1;
                } else {
                    l = mid + 1;
                }
            }
        }
        return mid;
    }
};
// @lc code=end

