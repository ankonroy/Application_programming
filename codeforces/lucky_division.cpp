// https://codeforces.com/problemset/problem/122/A

#include<bits/stdc++.h>
using namespace std;
// This is a function to check if a number is lucky
bool ifLucky(int num) {
	int digit;
	// Destructure a number and take all the digits one by one and ckeck if they are 4 or 7
	while (num > 0) {
		digit = num % 10;
		num = (num - digit) / 10;
		if (digit != 4 && digit != 7) {
			return false;
		}
	}

	return true;
}

int main() {
	int num;
	// Take a number as user input
	cin >> num;
	// Make a loop from 1 to square root of that number
	// if a number divisible by i, check if i or result is a lucky number.
	for (int i = 1; i <= sqrt(num); i++) {
		if (num % i == 0) {
			if (ifLucky(i)) {
				cout << "YES";
				return 0;
			} else if (ifLucky(num / i)) {
				cout << "YES";
				return 0;
			}
		}
	}

	cout << "NO";

	return 0;
}