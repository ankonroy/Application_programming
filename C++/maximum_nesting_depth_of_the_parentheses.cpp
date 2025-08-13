// https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/

#include <bits/stdc++.h>
using namespace std;

int maxDepth(string s) {
    int stack = 0, maxDepth = 0, n = s.size();
    /* Check each and every character from left to right.
       If a character is equal to '(', increase the stack
       value by 1. Again, If a character is equal to ')',
       decrease the stack value by 1. Keep the track record of
       highest stack value.*/
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            stack++;
            if (stack > maxDepth) maxDepth = stack;
        } else if (s[i] == ')') {
            stack--;
        }
    }

    return maxDepth;
}

int main() {
    string s;
    while (true) {
        cin >> s;
        cout << maxDepth(s) << endl;
    }

    return 0;
}
