// https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/?envType=study-plan-v2&envId=top-interview-150
#include <bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int>& numbers, int target) {
	vector<int> res;
	int i = 0, j = numbers.size() - 1;

	while (i < j) {
		int sum = numbers[i] + numbers[j];
		if (sum > target) {
			j--;
		} else if (sum < target){
			i++;
		} else {
			break;
		}
	}
	
	// cout << i + 1 << " " << j + 1 << endl;
	res = {i + 1, j + 1};

	return res;
}

int main() {
	vector<int> nums = {2,7,11,15};
	vector<int> res = twoSum(nums, 9);

	for (auto it : res) {
		cout << it << endl;
	}

	return 0;
}