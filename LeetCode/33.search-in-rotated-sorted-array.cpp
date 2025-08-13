/*
 * @lc app=leetcode id=33 lang=cpp
 *
 * [33] Search in Rotated Sorted Array
 */

// @lc code=start
class Solution {
public:
    int search(vector<int>& nums, int target) {
        if (nums.size() == 1) {
            if (nums[0] == target) {
                return 0;
            } else {
                return -1;
            }
        }
        int s = 0, e = nums.size() - 2;
        int r = ((s + e) / 2) + 1, l = (s + e) / 2, mid;

        while (s <= e) {
            mid = (s + e) / 2;
            if (nums[mid] > nums[mid + 1]) {
                l = mid;
                r = mid + 1;
            }

            if (nums[mid] > nums[nums.size() - 1]) {
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }

        s = 0, e = nums.size() - 1;

        while (s <= l) {
            mid = (s + l) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                s = mid + 1;
            } else {
                l = mid - 1;
            }
        }

        while (r <= e) {
            mid = (r + e) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                r = mid + 1;
            } else {
                e = mid - 1;
            }
        }

        return -1;
    }
};
// @lc code=end

