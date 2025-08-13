/*
 * @lc app=leetcode id=907 lang=cpp
 *
 * [907] Sum of Subarray Minimums
 */

// @lc code=start
using ll = long long;
const int MOD = 1e9 + 7;
class Solution {
public:
    // int sumSubarrayMins(vector<int>& arr) {
    //     vector<int> left, right;

    //     stack<pair<int, int>> stack1, stack2;
    //     pair<int, int> temp;
    //     long long int mod = 10e7 + 7;

    //     for (int i = 0; i < arr.size(); i++) {
    //         int count = 1;
    //         temp = stack1.top();
    //         while (!stack1.empty() && temp.first > arr[i]) {
    //             count += temp.second;
    //             stack1.pop();
    //         }

    //         temp.first = arr[i];
    //         temp.second = count;
    //         stack1.push(temp);
    //         left.push_back(count);
    //     }

    //     for (int i = arr.size() - 1; i >= 0; i--) {
    //         int count = 1;
    //         temp = stack1.top();
    //         while (!stack2.empty() && temp.first > arr[i]) {
    //             count += temp.second;
    //             stack2.pop();
    //         }

    //         temp.first = arr[i];
    //         temp.second = count;
    //         stack2.push(temp);
    //         left.push_back(count);
    //     }

    //     long long int sum = 0;

    //     for (int i = 0; i < arr.size(); i++) {
    //         sum += (long long int)(left[i] * right[i] * arr[i]);
    //     }

    //     return sum % mod;
    // }
    int sumSubarrayMins(vector<int>& nums) {
        int length = nums.size();
        vector<int> left(length, -1);
        vector<int> right(length, length);
        stack<int> stk;

        for (int i = 0; i < length; ++i) {
            while (!stk.empty() && nums[stk.top()] >= nums[i]) {
                stk.pop();
            }
            if (!stk.empty()) {
                left[i] = stk.top();
            }
            stk.push(i);
        }

        stk = stack<int>();

        for (int i = length - 1; i >= 0; --i) {
            while (!stk.empty() && nums[stk.top()] > nums[i]) {
                stk.pop();
            }
            if (!stk.empty()) {
                right[i] = stk.top();
            }
            stk.push(i);
        }

        ll sum = 0;

        for (int i = 0; i < length; ++i) {
            sum += static_cast<ll>(i - left[i]) * (right[i] - i) * nums[i] % MOD;
            sum %= MOD;
        }

        return sum;
    }
};
// @lc code=end

