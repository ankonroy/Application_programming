// https://leetcode.com/problems/missing-number/
#include <bits/stdc++.h>
using namespace std;

int missingNumber(vector<int>& nums) {
	// sort(nums.begin(), nums.end());
	// int i;
	// for (i = 0; i < nums.size(); i++) {
	// 	if (nums[i] != i) {
	// 		return i;
	// 	}
	// }
	// return i;

	int expectedSum = ((nums.size()) * (nums.size() + 1)) / 2;
	int realSum = 0;
	for (int i = 0; i < nums.size(); i++) {
		realSum += nums[i];
	}
	return expectedSum - realSum;
}

int main() {
	vector<int> nums = {9,6,4,2,3,5,7,0,1};
	cout << missingNumber(nums) << endl;

	return 0;
}