// https://codeforces.com/problemset/problem/25/A
#include<bits/stdc++.h>
using namespace std;

int main() {
	map<int, pair<int, int>> mp;
	int n, temp;
	// The number of input
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> temp;
		mp[temp % 2].first++;  // If the number is odd, first value of 0 key will be increasd. Otherwise, first value of 1 key will be increasd. Otherwise
		mp[temp % 2].second = i; // After increseing save the latest value of index
	}
	// Print out the index of which has first value 1
	if (mp[0].first == 1)
		cout << mp[0].second;
	else
		cout << mp[1].second;

	return 0;
}
