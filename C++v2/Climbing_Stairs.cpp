// https://leetcode.com/problems/climbing-stairs/

#include <bits/stdc++.h>
using namespace std;

int climbStairs(int n) {
	if (n <= 3) return n;

	return climbStairs(n - 1) + climbStairs(n - 2);
}

int main() {
	int x;
	while (true){
		cin >> x;
		cout << climbStairs(x) << endl;
	}
	return 0;
}