#include<bits/stdc++.h>
using namespace std;

string convert(string s, int numRows) {
	if (numRows >= s.size()) return;
	string res = "";
	int step = (numRows - 1) * 2;

	for (int i = 0; i < numRows; i++) {
		for (int j = i; j < s.size();) {
			if (i != numRows - 1) {
				res += s[j];
				j += (step - (i * 2));
			}
			if (i == 0) continue;
			res += s[j];
			j += (i * 2);
		}
	}

	return res;
}

int main() {
	cout << convert("A", 1);

	return 0;
}