//https://leetcode.com/problems/jump-game/?envType=study-plan-v2&envId=top-interview-150
#include <bits/stdc++.h>
using namespace std;

bool canJump(vector<int>& nums) {
	// vector<int > pos_0 = {};
	// for (int i = 0; i < nums.size(); i++) {
	// 	if (nums[i] >= nums.size() - i) false;
	// 	if (nums[i] == 0 && i != nums.size() - 1) pos_0.push_back(i);
	// }

	// // for (auto it : pos_0) cout << it << " ";

	// for (auto it : pos_0) {
	// 	for (int i = 0; i < nums.size(); i++) {
	// 		if (it - i < nums[i]) break;
	// 		if (it - i == 0) return false;
	// 	}
	// }

	// return true;

	if (nums.size() == 1) return true;
	int reachable = 0;

	for (int i = 0; i < nums.size(); i++) {
		if (i + nums[i] > reachable) reachable = i + nums[i];
		if (reachable >= nums.size() - 1) return true;
		if (i >= reachable) return false;
	}

	return true;
}


int main() {
	vector<int> nums = {3,2,1,0,4};
	cout << canJump(nums);
	return 0;
}