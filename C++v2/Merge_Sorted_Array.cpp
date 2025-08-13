// https://leetcode.com/problems/merge-sorted-array/
#include <bits/stdc++.h>
using namespace std;

void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
	for (int i = 0; i < n; i++) {
		nums1[m - 1 - i] = nums2[i];
	}
	sort(nums1.begin(), nums1.end());
}

int main() {
	vector<int> nums1, nums2;
	nums1 = {1,2,3,0,0,0};
	nums2 = {2,5,6};

	int m = 6, n = 3;
	
	merge(nums1, m, nums2, n);

	for (auto it : nums1) {
		cout << it << " ";
	}

	return 0;
}