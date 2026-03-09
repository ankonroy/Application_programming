//https://leetcode.com/problems/remove-duplicates-from-sorted-array-ii/submissions/?envType=study-plan-v2&envId=top-interview-150
#include <bits/stdc++.h>
using namespace std;


int removeDuplicates(vector<int>&nums) {
    // int index = 0;
    // int val = nums[0];
    // bool flag = false;
    // for (int i = 0; i < nums.size(); i++) {
    //     nums[index] = nums[i];
    //     if (val == nums[i] && !flag) {
    //         index++;
    //         flag = !flag;
    //     } else if (val != nums[i]) {
    //         flag = false;
    //         index++;
    //     }
    // }

    int index = 0;
    int val = nums[0];
    int count = 0;

    for (int i = 0; i < nums.size(); i++) {
        nums[index] = nums[i];
        if (val == nums[i] && count < 2) {
            count++;
        } else if (val == nums[i]) {
            continue;
        } else if (val != nums[i]) {
            count = 1;
            val = nums[i];
        } 
        index++;
    }
    return index;
}


int main() {
    vector<int> nums = {1,1,2,2,3,4,4};

    cout << removeDuplicates(nums);

	return 0;
}