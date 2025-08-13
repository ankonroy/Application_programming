#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        string str;
        cin >> str;

        ll int coin = 0;
        ll int i = 0;

        for (; i < n - 2; i++) {
            if (str[i] == '@') coin++;
            if (str[i + 1] == '*' && str[i + 2] == '*') {
                break;
            }
        }

        if (i == n - 2) {
            if (str[i] == '@') coin++;
            if (str[i + 1] == '@') coin++;
        }

        cout << coin << endl;
    }

    return 0;
}