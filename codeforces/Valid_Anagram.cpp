// https://leetcode.com/problems/valid-anagram/
#include <bits/stdc++.h>
using namespace std;

bool isAnagram(string s, string t) {
	unordered_map<char, int> mp;
	for (auto it:s) {
		mp[it]++;
	}
	for (auto it:t) {
		if (mp[it] == 0) {
			return false;
		} else {
			mp[it]--;
		}
	}
	for (auto it:s) {
		if (mp[it] != 0) return false;
	}
	
	return true;
}

int main() {
	string str1, str2;
	while (true) {
		cin >> str1 >> str2;
		cout << isAnagram(str1, str2);
	}
	return 0;
}