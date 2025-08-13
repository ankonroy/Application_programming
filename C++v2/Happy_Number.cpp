// https://leetcode.com/problems/happy-number/
#include <bits/stdc++.h>
using namespace std;

bool isHappy(int n) {
	unordered_map<int, int> mp;
	while (n != 1) {
		if(mp[n] == 1) {
			return false;
		} else {
			mp[n]++;
		}
		int new_num  = 0;
		while(n > 0) {
			new_num += (n % 10) * (n % 10);
			n = (n - (n % 10)) / 10;
		}
		n = new_num;
	}
	return true;
}

int main() {
	int n;

	while (true) {
		cin >> n;
		cout << isHappy(n) << endl;
	}

	return 0;
}