// https://leetcode.com/problems/fizz-buzz/
#include <bits/stdc++.h>
using namespace std;

vector<string> fizzBuzz(int n) {
	vector<string> ans;

	for(int i = 1; i <= n; i++) {
		if (i % 15 == 0) {
			ans.push_back("FizzBuzz");
		} else if (i % 3 == 0) {
			ans.push_back("Fizz");
		} else if (i % 5 == 0) {
			ans.push_back("Buzz");
		} else {
			ans.push_back(to_string(i));
		}
	}

	return ans;
}

int main() {
	int n;

	while (true) {
		cin >> n;
		vector<string> vec = fizzBuzz(n);
		for (auto it:vec) {
			cout << it << " ";
		}
		cout << endl;
	}




}