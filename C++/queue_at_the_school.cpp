// https://codeforces.com/problemset/problem/266/B

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, t; // Number of students and time as second
    char temp;
    string s; // Boys or girls as string

    cin >> n >> t >> s;

    /* This protion will loop through the string and search for 'BG' Pattern. If it finds
       the pattern then the pattern will be swaped to 'GB'*/
    for (int i = 0; i < t; i++) {
        for (int j = 0; j < n - 1; j++) {
            if (s[j] == 'B' && s[j + 1] == 'G') {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
                j++; // An extra increment for avoiding extra swap
            }
        }
    }

    cout << s;

    return 0;
}
