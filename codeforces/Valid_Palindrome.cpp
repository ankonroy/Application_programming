// https://leetcode.com/problems/valid-palindrome/
#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string s) {
	vector<char> ch;

	for (auto it : s)  {
		if ((it >= 'a' && it <= 'z') || (it >= 'A' && it <= 'Z') || (it >= '0' && it <= '9')) {
			ch.push_back(it);
		}
	}

	for (int i = 0, last_i = ch.size() - 1; i < last_i; i++, last_i--) {
		if ((ch[i] >= '0' && ch[i] <= '9') && (ch[last_i] >= '0' && ch[last_i] <= '9')) {
			if (ch[i] != ch[last_i]) return false;
		} else if ((ch[i] >= '0' && ch[i] <= '9') && !(ch[last_i] >= '0' && ch[last_i] <= '9')) {
			return false;
		} else if (!(ch[i] >= '0' && ch[i] <= '9') && (ch[last_i] >= '0' && ch[last_i] <= '9')) {
			return false;
		}

		if (!((ch[i] == ch[last_i]) || (ch[i] == ch[last_i] + 32) || (ch[i] == ch[last_i] - 32))) {
			return false;
		}
	}

	return true;
}

int main() {
	string str = "A man, a plan, a canal: Panama";
	cout << isPalindrome(str) << endl;
	return 0;
}