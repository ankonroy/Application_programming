// https://leetcode.com/problems/pascals-triangle/
#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> generate(int numRows) {
	vector<vector<int>> pscl = {{1}, {1, 1}};
	if (numRows == 1) {
		vector<vector<int>> temp;
		temp.push_back(pscl[0]);
		return temp;
	}
	vector<int> last_line = pscl[1];

	for (int i = 0; i < numRows - 2; i++) {
		vector<int> temp;
		temp.push_back(1);
		for (int i = 0; i < last_line.size() - 1; i++) {
			temp.push_back(last_line[i] + last_line[i + 1]);
		}
		temp.push_back(1);
		pscl.push_back(temp);
		last_line = temp;
	}
	return pscl;
}

int main() {
	int n;
	
	while (true) {
		cin >> n;
		vector<vector<int>> vec = generate(n);

		for (auto it_vec:vec) {
			for (auto it:it_vec) {
				cout << it << " ";
			}
			cout << endl;
		}
	}

	return 0;
}