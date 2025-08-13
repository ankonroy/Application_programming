// https://codeforces.com/problemset/problem/96/A
#include<bits/stdc++.h>
using namespace std;

int main() {
	// Declaring a string for taking input
	string s;
	cin >> s;
	// Determining the size of the string setting a counter for danger situation
	int n = s.size(), danger = 1;
	char current = s[0];

	for (int i = 0; i < n; i++) {
		// the current value matches the recent value then the counter will be increased by one
		// Otherwise the current value will be updated with the recent value and danger counter will be updated
		if (s[i] == current) {
			danger++;
			// If the danger counter reaches 7, print "YES" and terminate the program 
			if (danger == 7) {
				cout << "YES" << endl;
				return 0;
			} 
		} else {
			danger = 1;
			current = s[i];
		}
	}

	cout << "NO" << endl;
	
	return 0;
}