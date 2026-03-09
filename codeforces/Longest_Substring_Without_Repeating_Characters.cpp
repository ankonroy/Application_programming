#include <bits/stdc++.h>
using namespace std;

int lengthOfLongestSubstring(string s) {
	// int temp_len = 0, ans_lenght = 0;
	// string temp = "";
	// for (int i = 0; i < s.size(); i++) {
	// 	for (int j = 0; j < temp.size(); j++) {
	// 		if (temp[j] == s[i]) {
	// 			temp = "";
	// 			temp_len = 0;
	// 			break;
	// 		}
	// 	}
	// 	temp += s[i];
	// 	temp_len++;
	// 	ans_lenght = temp_len > ans_lenght? temp_len : ans_lenght;
	// }

	if (s == "") return 0;
	// unordered_map<char, int> mp;

	// int back_index = 0, front_index = 0, longest_string = 0;

	// for (int i = 0; i < s.size(); i++) {
	// 	if (mp[s[i]] >= back_index && mp[s[i]] <= front_index) {
	// 		back_index = mp[s[i]] + 1;
	// 	}
	// 	mp[s[i]] = i;
	// 	front_index = i;
	// 	if (front_index - back_index + 2 > longest_string) longest_string = front_index - back_index + 2;
	// }

	int l = 0, longest_string = 0;
	vector<char> v;
	for (int i = 0; i < s.size(); i++) {
		while(v.find(s[i]) != v.end()) {
			v.erase();
			l++;
		}
		v.push_back(s[i]);
		longest_string = i - l + 1;
	}

	return longest_string;
}

int main() {
	string str;
	while (true) {
		cin >> str;
		cout << lengthOfLongestSubstring(str) << endl;
	}
	return 0;
}