//https://leetcode.com/problems/rotate-array/?envType=study-plan-v2&envId=top-interview-150
#include <bits/stdc++.h>
using namespace std;

void rotate(vector<int>& nums, int k) {
	k = k % nums.size();

	int n = nums.size() - 1 - k, temp;

	for (int i = 0; i <= n / 2; i++) {
		temp = nums[i];
		nums[i] = nums[n - i];
		nums[n - i] = temp;
	}

	for (auto it : nums) cout << it << " ";
	cout << endl;

	for (int i = n + 1, j = 0 ; j < k / 2; i++, j++) {
		temp = nums[i];
		nums[i] = nums[nums.size() - 1 - j];
		nums[nums.size() - 1 - j] = temp;
	}

	for (auto it : nums) cout << it << " ";
	cout << endl;

	for (int i = 0; i < (nums.size() / 2); i++) {
		temp = nums[i];
		nums[i] = nums[nums.size() - 1 - i];
		nums[nums.size() - 1 - i] = temp;
	}

	for (auto it : nums) cout << it << " ";
}

int main() {
	vector<int> nums = {1,2,3,4,5,6,7};
    rotate(nums, 3);
	return 0;
}