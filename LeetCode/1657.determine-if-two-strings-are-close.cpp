/*
 * @lc app=leetcode id=1657 lang=cpp
 *
 * [1657] Determine if Two Strings Are Close
 */

// @lc code=start
class Solution {
public:
    bool closeStrings(string word1, string word2) {
        map<char, int>mp1, mp2;
        set<char>chars1, chars2;
        vector<int> vec1, vec2;

        for (auto it : word1) {
            mp1[it]++;
            chars1.insert(it);
        }

        for (auto it : word2) {
            mp2[it]++;
            chars2.insert(it);
        }


        for (auto it1 : chars1) {
            bool flag = true;
            for (auto it2 : chars2) {
                if (it1 == it2) {
                    flag = false;
                    break;
                }
            }
            if (flag) {
                return false;
            }
        }

        for (auto it1 : chars2) {
            bool flag = true;
            for (auto it2 : chars1) {
                if (it1 == it2) {
                    flag = false;
                    break;
                }
            }
            if (flag) {
                return false;
            }
        }

        for (auto it : mp1) {
            vec1.push_back(it.second);
        }

        for (auto it : mp2) {
            vec2.push_back(it.second);
        }

        if (vec1.size() != vec2.size()) return false;

        sort(vec1.begin(), vec1.end());
        sort(vec2.begin(), vec2.end());



        for (int i = 0; i < vec1.size(); i++) {
            if (vec1[i] != vec2[i]) return false;
        }

        // for (auto it1 : mp2) {
        //     bool flag = false;
        //     for (auto it2 : mp1) {
        //         if (it1.second == it2.second && it1.second != 0 && it2.second == 0) {
        //             it1.second = 0;
        //             it2.second = 0;
        //             flag = true;
        //         }
        //     }
        //     if (!flag) {
        //         return false;
        //     }
        // }

        // for (auto it1 : mp1) {
        //     bool flag = false;
        //     for (auto it2 : mp2) {
        //         if (it1.second == it2.second && it1.second != 0 && it2.second == 0) {
        //             it1.second = 0;
        //             it2.second = 0;
        //             flag = true;
        //         }
        //     }
        //     if (!flag) {
        //         return false;
        //     }
        // }

        return true;
    }
};
// @lc code=end

