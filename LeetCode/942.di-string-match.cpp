/*
 * @lc app=leetcode id=942 lang=cpp
 *
 * [942] DI String Match
 */

// @lc code=start
class Solution {
public:
    vector<int> diStringMatch(string s) {
        int len = s.size(), temp;
        vector<int> perm;

        // if (s[0] == 'I') {
        //     prem = {0};

        //     for (int l = 1, r = len, i = 0; i < len; i++) {
        //         if (s[i] == 'I') {
        //             prem.push_back(r);
        //             r--;
        //         } else {
        //             prem.push_back(l);
        //             l++;
        //         }
        //     }
        // } else {
        //     prem = {len};

        //     for (int l = 0, r = len - 1, i = 0; i < len; i++) {
        //         if (s[i] == 'D') {
        //             prem.push_back(r);
        //             r--;
        //         } else {
        //             prem.push_back(l);
        //             l++;
        //         }
        //     }
        // }

        int min, max, i;

        for (min = 0, max = len, i = 0; i < len; i++) {
            if (s[i] == 'I') {
                perm.push_back(min);
                min++;
            } else {
                perm.push_back(max);
                max--;
            }
        }

        perm.push_back(max);

        return perm;
    }
};
// @lc code=end

