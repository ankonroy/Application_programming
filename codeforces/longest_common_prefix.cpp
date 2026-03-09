// https://leetcode.com/problems/longest-common-prefix/
#include <bits/stdc++.h>
using namespace std;

string longestCommonPrefix(vector<string> &strs) {
	string longest_prefix = "";

	int i = 0;
	for (auto it1 : strs[0]) {
		for (auto it2 : strs) {
			if (it1 == it2[i]) 
				continue;
			else
				return longest_prefix;
		}
		i++;
		longest_prefix += it1;
	}

	return longest_prefix;
}

int main() {
	vector<string> strs = {"dog","racecar","car"};

    cout << longestCommonPrefix(strs) << endl;
    cout << endl;
    
    return 0;
}