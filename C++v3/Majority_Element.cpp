// https://leetcode.com/problems/majority-element/
#include <bits/stdc++.h>
using namespace std;

int majorityElement(vector<int>& nums) {
	// set<int> numbers;
	// map<int, int> mp;

	// for (auto it:nums) {
	// 	mp[it]++;
	// 	numbers.insert(it);
	// }

	// for (auto it:nums) {
	// 	if (mp[it] > nums.size() / 2) return it;
	// }
	int ele;
	int count = 0;
	for (int i = 0; i < nums.size(); i++) {
		if (count == 0) ele = nums[i];
		count += (ele == nums[i])? 1 : -1;
	}
	return ele;
}

int main() {
	return 0;
}