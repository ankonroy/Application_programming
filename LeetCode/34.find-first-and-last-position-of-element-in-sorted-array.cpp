/*
 * @lc app=leetcode id=34 lang=cpp
 *
 * [34] Find First and Last Position of Element in Sorted Array
 */

// @lc code=start
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        if (nums.size() == 1) {
            vector<int> ans_cor;
            
            if (nums[0] == target) {
                return ans_cor = {0, 0};
            } else {
                return ans_cor = {-1, -1};
            }
        }
        
        int l = 0, r = nums.size() - 1, fo, lo, mid;
        bool flag = false;

        while (l <= r) {
            mid = (l + r) / 2;
            if (nums[mid] == target) {
                lo = mid;
                fo = mid;
                flag = true;
                break;
            } else if (nums[mid] < target) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        if (!flag) {
            vector<int> ans_cor = {-1, -1};
            return ans_cor;
        }

        while (l < fo) {
            mid = (l + fo) / 2;
            if (nums[mid] != target) {
                l = mid + 1;
            } else {
                fo = mid;
            }
        }

        while (lo < r) {
            mid = (r + lo) / 2 + 1;
            if (nums[mid] != target) {
                r = mid - 1;
            } else {
                lo = mid;
            }
        }

        vector<int> ans = {fo, lo};
        return ans;
    }
};
// @lc code=end

