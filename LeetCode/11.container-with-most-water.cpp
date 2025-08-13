/*
 * @lc app=leetcode id=11 lang=cpp
 *
 * [11] Container With Most Water
 */

// @lc code=start
class Solution {
public:
    int maxArea(vector<int>& height) {
        long long int max_water = 0;
        // for (long long int i = 1; i <= height.size() - 1; i++) {
        //     for (long long int j = i + 1; j <= height.size(); j++) {
        //         long long int low = height[i - 1] > height[j - 1]? height[j - 1] : height[i - 1];
        //         if (low * (j - i) > max_water) {
        //             max_water = low * (j - i);
        //         }
        //     }
        // }

        for (long long int i = 0, j = height.size() - 1; i < j; ) {
            long long int low;
            if (height[i] > height[j]) {
                low = height[j];
                if (low * (j - i) > max_water) {
                    max_water = low * (j - i);
                }
                j--;
            } else {
                low = height[i];
                if (low * (j - i) > max_water) {
                    max_water = low * (j - i);
                }
                i++;
            }
            
        }
        return max_water;
    }
};
// @lc code=end

