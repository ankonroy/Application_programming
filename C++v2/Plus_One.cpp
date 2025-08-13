// https://leetcode.com/problems/plus-one/
#include <bits/stdc++.h>
using namespace std;

void plusOne(vector<int>& digits) {
	int carry = 1;
	for (int i = digits.size() - 1; i >= 0; i--) {
		digits[i] = (digits[i] + carry) % 10;
		if (digits[i] != 0) {
			carry = 0;
			break;
		}
	}
	if (carry == 1) digits.insert(digits.begin(), 1);
}

int main() {
	vector<int> v = {4,3,2,1};

	plusOne(v);

	for (auto it : v) {
		cout << it << " ";
	}

	return 0;
}