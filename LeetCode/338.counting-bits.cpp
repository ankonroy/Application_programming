/*
 * @lc app=leetcode id=338 lang=cpp
 *
 * [338] Counting Bits
 */

// @lc code=start
class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> bin = {},  ans = {0};

        for (int i = 0; i <= 16; i++) {
            bin.push_back(0);
        }

        int count = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j <= 16; j++) {
                if (bin[j] == 0) {
                    bin[j] = 1;
                    count++;
                    break;
                } else {
                    bin[j] = 0;
                    count--;
                }
            }
            ans.push_back(count);
        }

        return ans;
    }
};
// @lc code=end

