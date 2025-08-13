// https://leetcode.com/problems/first-unique-character-in-a-string/
#include <bits/stdc++.h>
using namespace std;

int firstUniqChar(string s) {
	// map<char, int> mp;

	// for (int i = 0; i < s.size(); i++) {
	// 	mp[s[i]]++;
	// }
	// for (int i = 0; i < s.size(); i++) {
	// 	if (mp[s[i]] == 1) {
	// 		return i;
	// 	}
	// }

	int letters[26] = {0};

	for (int i = 0; i < s.size(); i++) {
		letters[s[i] - 'a']++;
	}

	for (int i = 0; i < s.size(); i++) {
		if (letters[s[i] - 'a'] == 1) return i;
	}

	// bool flag;
	// for (int i = 0; i < s.size() - 1; i++) {
	// 	flag = true;
	// 	for (int j = i + 1; j < s.size(); j++) {
	// 		if (s[i] == s[j]) {
	// 			flag = false;
	// 			break;
	// 		}
	// 	}
	// 	if (flag) return i;
	// }

	return -1;
}

int main() {
	string str;

	while (true) {
		cin >> str;
		cout << firstUniqChar(str) << endl;
	}

	return 0;
}