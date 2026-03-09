//https://leetcode.com/problems/jump-game-ii/?envType=study-plan-v2&envId=top-interview-150
#include <bits/stdc++.h>
using namespace std;

int jump(vector<int>& nums) {
    int step = 0;
    int right = 0, left = 0;

    while (right < nums.size() - 1) {
        int temp_highest = 0;
        for (int j = left; j < right + 1; j++) {
            temp_highest = temp_highest > nums[j] + j ? temp_highest : nums[j] + j;
        }
        left = right + 1;
        right = temp_highest;
        step++;
    }

    return step;
}

int main() {
    vector<int> nums = {2,3,1,1,4};
    cout << jump(nums);
    return 0;
}