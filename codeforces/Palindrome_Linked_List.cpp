// https://leetcode.com/problems/palindrome-linked-list/
#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(ListNode* head) {
	if(head == NULL) return true;
	vector<int> vals;
	while (head) {
		vals.push_back(head->val);
		head = head->next;
	}
	for (int i = 0, last_i = vals.size() - 1; i < last_i; i++, last_i--) {
		if (vals[i] != vals[last_i])
			return false;
	}
	return true;
}

int main() {
	return 0;
}