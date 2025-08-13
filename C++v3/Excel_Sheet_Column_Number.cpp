// https://leetcode.com/problems/excel-sheet-column-number/
#include <bits/stdc++.h>
using namespace std;

int titleToNumber(string columnTitle) {
	int num = 0;
	for (int i = 0; i < columnTitle.size(); i++) {
		num = num * 26 + (columnTitle[i] - 64);
	}
	return num;
}

int main() {
	string str;
	while (true) {
		cin >> str;
		cout << titleToNumber(str) << endl;
	}
	return 0;
}