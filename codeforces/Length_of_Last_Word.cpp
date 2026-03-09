// https://leetcode.com/problems/length-of-last-word/?envType=study-plan-v2&envId=top-interview-150
#include<bits/stdc++.h>
using namespace std;


int lengthOfLastWord(string s) {
	int len = 0;
	for (int i = s.size() - 1; i >= 0; i--) {
		if (s[i] == ' ' && len > 0) {
			break;
		}
		if (s[i] != ' ') len++;
	}
	return len;
}

int main() {
	cout << lengthOfLastWord("   fly me   to   the moon  ");
	return 0;
}