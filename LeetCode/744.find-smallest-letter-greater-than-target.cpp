/*
 * @lc app=leetcode id=744 lang=cpp
 *
 * [744] Find Smallest Letter Greater Than Target
 */

// @lc code=start
class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int gap = 25;
        char ans = letters[0];

        for (auto letter : letters) {
            if (target == letter) continue;
            if (letter - target < gap && letter - target > 0) {
                gap = letter - target;
                ans = letter;
            }
        }

        return ans;
    }
};
// @lc code=end

