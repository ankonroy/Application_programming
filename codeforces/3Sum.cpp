// https://leetcode.com/problems/3sum/?envType=study-plan-v2&envId=top-interview-150
#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums) {
	sort(nums.begin(), nums.end());
	vector<vector<int>> res = {};
	set<vector<int>> track = {};

	for (int i = 0; i < nums.size(); i++) {
		int j = i + 1;
		int k = nums.size() - 1;

		while(j < k) {
			int sum = nums[i] + nums[j] + nums[k];

			if (sum == 0) {
				track.insert({nums[i], nums[j], nums[k]});
				j++;
				k--;
			} else if (sum > 0) {
				k--;
			} else {
				j++;
			}
		}		
	}

	for (auto it : track) {
		res.push_back(it);
	}

	return res;
}

int main() {
	vector<int> temp = {-1,0,1,2,-1,-4,-2,-3,3,0,4};
	vector<vector<int>> cksum = threeSum(temp);

	for (auto it1 : cksum) {
		for (auto it2 : it1) {
			cout << it2 << " ";
		}
		cout << endl;
	}

	return 0;
}