// https://leetcode.com/problems/contains-duplicate/
#include <bits/stdc++.h>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
	unordered_map<int, int> mp;
	for (auto it:nums) {
		mp[it]++;
	}
	for (auto it:nums) {
		if (mp[it] >= 2) {
			return true;
		}
	}
	return false;
}

int main() {
	vector<int> nums = {1,1,1,3,3,4,3,2,4,2};
	cout << containsDuplicate(nums);

	return 0;
}