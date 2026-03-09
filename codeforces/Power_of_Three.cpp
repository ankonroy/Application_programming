// https://leetcode.com/problems/power-of-three/
#include <bits/stdc++.h>
using namespace std;

bool isPowerOfThree(int n) {
	if (n <= 0) return false;
	if (n == 1) return true;
	while (n != 1) {
		if (n % 3 == 0) {
			n = n / 3;
		} else {
			return false;
		}
	}

	return true;
}

int main() {
	int n;
	while (true) {
		cin >> n;
		cout << isPowerOfThree(n) << endl;
	}
}