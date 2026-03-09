// https://leetcode.com/problems/single-number/
#include <bits/stdc++.h>
using namespace std;

int singleNumber(vector<int>& nums) {
	unordered_map<int, int> mp;
	for (auto it:nums) {
		mp[it]++;
	}
	for (auto it:nums) {
		if(mp[it] == 1) return it;
	}
	return 0;
}

int main() {
	vector<int> nums = {1};
	cout << singleNumber(nums) << endl;
}