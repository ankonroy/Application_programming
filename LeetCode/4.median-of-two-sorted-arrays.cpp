/*
 * @lc app=leetcode id=4 lang=cpp
 *
 * [4] Median of Two Sorted Arrays
 */

// @lc code=start
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        long long int m = nums1.size(), n = nums2.size(), mid, fir, sec;
        bool isOdd;

        if (m + n % 2 == 1) {
            isOdd = true;
            mid = (m + n + 1) / 2;
        } else {
            isOdd = false;
            mid = (m + n) / 2;
        }

        long long gap = mid;

        for (long long int i = 1, j = 1; ; ) {
            if ()
            if (i)
        }
    }
};
// @lc code=end

