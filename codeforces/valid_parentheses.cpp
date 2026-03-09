// https://leetcode.com/problems/valid-parentheses/
#include <bits/stdc++.h>
using namespace std;

bool isValid(string s) {
	vector<char> v;
    map<char, char> ch {{')', '('}, {'}', '{'}, {']', '['}};

    for (auto it : s) {
        if (it == '(' || it == '{' || it == '[')
            v.push_back(it);
        else
            if (!v.empty() && v[v.size() - 1] == ch[it])
                v.pop_back();
            else
			    return false;
    }
    
    if (v.size() != 0) return false;
    return true;
}

int main() {
	string s;

	while (true) {
		cin >> s;
		cout << isValid(s) << endl;
	}
	return 0;
}