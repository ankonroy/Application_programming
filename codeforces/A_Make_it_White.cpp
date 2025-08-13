#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, f, l;
        cin >> n;

        string s;
        cin >> s;

        for (ll int i = 0; i < n; i++) {
            if (s[i] == 'B') {
                f = i;
                break;
            }
        }

        for (ll int i = n - 1; i >= 0; i--) {
            if (s[i] == 'B') {
                l = i;
                break;
            }
        }

        cout << (l - f) + 1 << endl;
    }

    return 0;
}