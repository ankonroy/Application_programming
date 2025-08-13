#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        string s;
        cin >> s;

        bool flag = true;

        for (ll int i = 0; i < s.size() - 1; i++) {
            if (s[i] == 'i' && s[i + 1] == 't') {
                cout << "YES" << endl;
                flag = false;
                break;
            }
        }

        if (flag) cout << "NO" << endl;
    }

    return 0;
}