//https://leetcode.com/problems/reverse-words-in-a-string/?envType=study-plan-v2&envId=top-interview-150
#include <bits/stdc++.h>
using namespace std;

string reverseWords(string s) {
	string res = "", temp = "";

	for (int i = 0; i < s.size(); i++) {
		// if (s[i] == ' ' && s[i + 1] != ' ' && temp != "") {
		// 	if(res != "") {
		// 	 	res = temp + " " + res;
		// 	} else {
		// 		res = temp;
		// 	}
		// 	temp = "";
		// } else if (s[i] != ' ') {
		// 	temp += s[i];
		// }

		if (s[i] != ' ') {
			temp += s[i];
		} else if (temp != "") {
			if(res != "") res = temp + " " + res;
			else res += temp;

			temp = "";
		}
	}

	if(temp != "" && res != "") res = temp + " " + res;

	return res;
}


int main() {
	// vector<int> nums = {3,2,1,0,4};
	cout << reverseWords("  hello world  ") ;
	return 0;
}