/*
 * @lc app=leetcode id=661 lang=cpp
 *
 * [661] Image Smoother
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>> imageSmoother(vector<vector<int>>& img) {
        for (int i = 0; i < img.size(); i++) {
            for (int j = 0; j < img[i].size(); j++) {
                int count = 0, sum = 0;
                if (i != 0) {
                    sum += img[i - 1][j];
                    count++;
                }

                if (i != img.size() - 1) {
                    sum += img[i + 1][j];
                    count++;
                }

                if (j != 0) {
                    sum += img[i][j - 1];
                    count++;
                }

                if (j != img[i].size() - 1) {
                    sum += img[i][j + 1];
                    count++;
                }

                if (i != 0 && j != 0) {
                    sum += img[i - 1][j - 1];
                    count++;
                }

                if (i != 0 && j != img[i].size() - 1) {
                    sum += img[i - 1][j + 1];
                    count++;
                }

                if (i != img.size() - 1 && j != 0) {
                    sum += img[i + 1][j - 1];
                    count++;
                }

                if (i != img.size() - 1 && j != img[i].size() - 1) {
                    sum += img[i + 1][j + 1];
                    count++;
                }

                sum += img[i][j];
                count++;

                

                img[i][j] = (sum / count);
            }
        }

        return img;
    }
};
// @lc code=end

