/*
 * @lc app=leetcode id=35 lang=cpp
 *
 * [35] Search Insert Position
 */

// @lc code=start
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int i = 0, j = nums.size() - 1;

        while (i != j){
            if (nums[(i + j) / 2] == target) {
                return (i + j) / 2;
            } else if (nums[(i + j) / 2] > target) {
                j = (i + j) / 2;
            } else {
                i = (i + j) / 2 + 1;
            }
        }
        if (nums[i] < target) {
            return i + 1;
        } else {
            return i;
        }
    }
};
// @lc code=end

