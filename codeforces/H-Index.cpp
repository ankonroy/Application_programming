//https://leetcode.com/problems/h-index/
#include <bits/stdc++.h>
using namespace std;

int hIndex(vector<int>& citations) {
	// map<int, int> mp;

	// for (int it1 : citations) {
	// 	for (int it2 : citations) {
	// 		if(it2 >= it1) {
	// 			mp[it1]++;
	// 		}
	// 	}
	// }

	// for (int it1 : citations) {
	// 	if (mp[it1] == it1) return it1;
	// }

	if (citations.size() == 1 && citations[0] == 0) return 0;
	sort(citations.begin(), citations.end());
	int l , r;
	for (l = 0, r = citations.size() - 1; l < r; ) {
		// if (citations[i] == citations.size() - i) return citations[i];
		if (citations[(l + r) / 2] == citations.size() - ((l + r) / 2)){ 
			return citations[(l + r) / 2];
		} else if (citations[(l + r) / 2] < citations.size() - ((l + r) / 2)) {
			l = ((l + r) / 2) + 1;
		} else {
			r = ((l + r) / 2) - 1;
		}
	}
	return citations.size() - l;
}

int main() {
	vector<int> prices = {1,3,1};
	cout << hIndex(prices);
	return 0;
}