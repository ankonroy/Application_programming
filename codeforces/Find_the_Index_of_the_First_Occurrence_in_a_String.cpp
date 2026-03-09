// https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/

#include <bits/stdc++.h>
using namespace std;

// int strStr(string haystack, string needle) {
// 	for (int i = 0; i < haystack.size(); i++) {
// 		bool flag = true;
// 		if (haystack[i] == needle[0]) {
// 			for (int j = 0; j < needle.size(); j++) {
// 				if (haystack[i + j] != needle[j]) {
// 					//i = i + j - 1;
// 					flag = false;
// 					break;
// 				}
// 			}
// 			if(flag == true) {
// 				return i;
// 			}
// 		}
// 	}
// 	return -1;
// }

int strStr(string haystack, string needle) {
	int n = needle.size(), m = haystack.size();
	if (!n) {
		return 0;
	}

	vector<int> lps(n, 0);

	for (int i = 1, j = 0; i < n;) {
		if (needle[i] == needle[j]) {
			lps[i++] = ++j;
		} else if (j) {
			j = lps[j - 1];
		} else {
			lps[i++] = 0;
		}
	}

	for (int i = 0, j = 0; i < m;) {
		if (haystack[i] == needle[j]) {
			i++, j++;
		} 
		if (j == n) {
			return i - j;
		}
		if (i < m && haystack[i] != needle[j]) {
			j? j = lps[j - 1] : i++;
		}
	}
	return -1;
}

// vector<int> kmpProcess(string needle) {
// 	int n = needle.size();
	

// 	return lps;
// }

int main() {

	cout << strStr("mississippi", "issip") << endl;
	return 0;
}