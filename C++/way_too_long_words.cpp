// https://codeforces.com/problemset/problem/71/A

#include <bits/stdc++.h>
using namespace std;

string str[100];

int main() {
    string s;
    int t;

    cin >> t; // Taking the number of test cases

    for (int i = 0; i < t; i++) {
        cin >> s; // Taking the words
        str[i] = s; // placing the words in an array
    }

    for (int i = 0; i < t; i++) {
        // If the word has more than 10 letters it will be abbriviated otherwise the whole word will be printed
        if (str[i].size() > 10) {
            cout << str[i][0] << str[i].size() - 2 << str[i][str[i].size() - 1] << endl;
        } else {
            cout << str[i] << endl;
        }
    }

    return 0;
}
