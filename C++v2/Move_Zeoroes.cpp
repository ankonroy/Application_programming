// https://leetcode.com/problems/move-zeroes/
#include <bits/stdc++.h>
using namespace std;

void moveZeroes(vector<int>& nums) {
    // for (int i = 0, j = nums.size() - 1; i < j; ) {
    //     if (nums[i] == 0) {
    //         int temp = nums[i], a;
    //         for (a = i; a < j; a++) {
    //             nums[a] = nums[a + 1];
    //         }
    //         nums[a] = temp;
    //         j--;
    //         continue;
    //     }
    //     i++;
    // }
    int j = 0;
    for (int i = 0; i < nums.size(); i++) {
        nums[j] = nums[i];
        if (nums[j] == 0) continue;
        j++;
    }
    for (int i = j; j < nums.size(); j++) {
        nums[j] = 0;
    }
}

int main() {
    vector<int> nums = {0,1,0,3,12};

    moveZeroes(nums);

    for (auto it:nums) {
        cout << it << " ";
    }

    return 0;
}