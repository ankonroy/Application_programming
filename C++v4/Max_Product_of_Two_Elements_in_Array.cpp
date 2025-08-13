//https://leetcode.com/problems/maximum-product-of-two-elements-in-an-array/
#include <bits/stdc++.h>
using namespace std;

int maxProduct(vector<int>& nums) {
    int biggest = nums[0] > nums[1]? nums[0] : nums[1];
    int second_biggest = nums[0] > nums[1]? nums[1] : nums[0];

    for (int i = 2; i < nums.size(); i++) {
    	if (nums[i] > biggest) {
    		second_biggest = biggest;
    		biggest = nums[i];
    	} else if (nums[i] > second_biggest) {
            second_biggest = nums[i];
        }
    }

    return (biggest - 1) * (second_biggest - 1);
}

int main() {
    vector<int> temp = {3,4,5,2};

	cout << maxProduct(temp);

	return 0;
}