/*
 * @lc app=leetcode id=1637 lang=cpp
 *
 * [1637] Widest Vertical Area Between Two Points Containing No Points
 */

// @lc code=start
class Solution {
public:
    static bool comp(vector<int> a, vector<int> b) {
        return a[0] > b[0];
    }
    int maxWidthOfVerticalArea(vector<vector<int>>& points) {
        int area = 0;
        // for (int i = 0; i < points.size(); i++) {
        //     for (int j = i + 1; j < points.size(); j++) {
        //         bool flag = true;
        //         for (int k = 0; k < points.size(); k++) {
        //             bool condition = (points[i][0] < points[k][0]) && (points[k][0] < )
        //             if ()
        //         }
        //     }
        // }

        sort(points.begin(), points.end(), comp);

        for (int i = 0; i < points.size() - 1; i++) {
            // int newArea = abs((points[i][0] - points[i + 1][0]) * (points[i][1] - points[i + 1][1]));

            int newArea = abs(points[i][0] - points[i + 1][0]);
            if (area < newArea) area = newArea;
        }

        return area;
    }
};
// @lc code=end

