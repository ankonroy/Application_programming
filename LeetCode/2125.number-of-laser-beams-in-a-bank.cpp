/*
 * @lc app=leetcode id=2125 lang=cpp
 *
 * [2125] Number of Laser Beams in a Bank
 */

// @lc code=start
class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        // int first, second, ;
        // if (bank.size() <= 1) return 0;

        vector<int> floor_beams = {};
        int total_beam = 0;
        
        for (auto floor : bank) {
            // first = 0, second = 0;
            int temp = 0;
            for (auto ch : floor) {
                if (ch == '1') {
                    temp++;
                }
                // if (bank[i + 1][j] == '1') {
                //     second++;
                // }
            }
            // total_beam += (first * second);
            if (temp > 0) {
                floor_beams.push_back(temp);
            }
        }

        if (floor_beams.size() <= 1) return 0;

        for (int i = 0; i < floor_beams.size() - 1; i++) {
            total_beam = total_beam + (floor_beams[i] * floor_beams[i + 1]);
        }

        return total_beam;
    }
};
// @lc code=end

