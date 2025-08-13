#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        string s;
        cin >> s;

        ll int i = s.size() - 1;

        for (;i >= 0; i--) {
            if (s[i] != '0') break;
        }

        string ans = "";

        for (ll int j = 0; j < i; j++) {
            ans += s[j];
        }

        cout << ans << endl;

    }

    return 0;
}