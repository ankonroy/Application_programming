//https://leetcode.com/problems/product-of-array-except-self/?envType=study-plan-v2&envId=top-interview-150
//https://leetcode.com/problems/product-of-array-except-self/?envType=study-plan-v2&envId=top-interview-150
#include <bits/stdc++.h>
using namespace std;

vector<int> productExceptSelf(vector<int>& nums) {
	vector<int> ans(nums.size());
	int pre = 1, post = 1;
	// ans[0] = pre;

	for (int i = 0; i < ans.size(); i++) {
		ans[i] = pre;
		pre *= nums[i];
	}

	// for (auto it : ans) cout << it << " ";

	for (int i = ans.size() - 1; i >= 0; i--) {
		ans[i] *= post;
		post *= nums[i];
	}

	for (auto it : ans) cout << it << " ";

	return ans;
}

int main () {
	vector<int> nums = {1,2,3,4};
	productExceptSelf(nums);
	return 0;
}