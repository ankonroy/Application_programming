// https://leetcode.com/problems/intersection-of-two-arrays-ii/
#include <bits/stdc++.h>
using namespace std;

vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
	vector<int> nums;
	sort(nums1.begin(), nums1.end());
	sort(nums2.begin(), nums2.end());

	int len1 = nums1.size();
	int len2 = nums2.size();

	for (int i = 0, j = 0; i < len1 && j < len2; ) {
		if (nums1[i] == nums2[j]) {
			nums.push_back(nums1[i]);
			i++, j++;
		} else if (nums1[i] > nums2[j]) {
			j++;
		} else {
			i++;
		}
	}
	
	return nums;
}

int main() {
	vector<int> nums1 = {1,2,2,1};
	vector<int> nums2 = {2,2};

	vector<int> num = intersect(nums1, nums2);

	for (auto it:num) {
		cout << it << " ";
	}

	return 0;
}