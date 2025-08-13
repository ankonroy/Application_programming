/*
 * @lc app=leetcode id=746 lang=cpp
 *
 * [746] Min Cost Climbing Stairs
 */

// @lc code=start
class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int one, two;
        one = costSum(cost, cost.size() - 1);
        two = costSum(cost, cost.size() - 2);
        return one < two ? one : two;
    }

    int costSum(vector<int>& cost, int pos) {
        int one, two;
        if (pos == 0 || pos == 1) {
            return cost[pos];
        } else {
            one = cost[pos] + costSum(cost, pos - 1);
            two = cost[pos] + costSum(cost, pos - 2);
            return one < two? one : two;
        }
    }
};
// @lc code=end

