// https://codeforces.com/problemset/problem/177/D1

#include<bits/stdc++.h>
using namespace std;

int main() {
	// Declaring n, m, c and take input from user
	int n, m, c;
	cin >> n >> m >> c;
	// Declaring data of n and m and taking user input using for loop
	vector<int> nv, mv;

	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;
		nv.push_back(temp);
	}

	for (int i = 0; i < m; i++) {
		int temp;
		cin >> temp;
		mv.push_back(temp);
	}
	// adding m to n according to instruction
	for (int i = 0; i < n - m + 1; i++) {
		for (int j = 0; j < m; j++){
			nv[j + i] = nv[j + i] + mv[j];
		}
	}
	// Doing mod c on each value of nv
	for (int i = 0; i < n; i++) {
		nv[i] = nv[i] % c;
		cout << nv[i] << " ";
	}

	return 0;
}