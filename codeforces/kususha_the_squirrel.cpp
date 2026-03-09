// https://codeforces.com/problemset/problem/299/B

#include<bits/stdc++.h>
using namespace std;

int main() {
	// n = number of sectors, k = jump limit
	int n, k, stone = 0;
	string s;

	cin >> n >> k;
	cin >> s;

	for (int i = 0; i < s.size(); i++) {
		// if sector is stony increase stone by 1
		// else reset stone to 0
		if (s[i] == '#') {
			stone++;
		} else {
			stone = 0;
		}
		// if stone reaches to jump limit print "NO" and end the program
		if (stone >= k) {
			cout << "NO";
			return 0;
		}
	}

	cout << "YES";

	return 0;
}