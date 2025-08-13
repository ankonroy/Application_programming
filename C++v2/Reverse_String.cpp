// https://leetcode.com/problems/reverse-string/
#include <bits/stdc++.h>
using namespace std;

void reverseString(vector<char>& s) {
	char temp;
	for (int i = 0, last_i = s.size() - 1;i < last_i; i++, last_i--) {
		temp = s[i];
		s[i] = s[last_i];
		s[last_i] = temp;
	}
}

int main() {
	vector<char> s = {};

	return 0
}