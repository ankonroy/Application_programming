#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        string s;
        cin >> s;

        ll int ans = 0, len = 0, maxlen = 0;

        for (ll int  i = 0; i < n; i++) {
            if (s[i] == '.') {
                len++;
            } else {
                maxlen = max(maxlen, len);
                ans += len;
                len = 0;
            }
        }

        maxlen = max(maxlen, len);
        ans += len;

        if (maxlen >= 3) {
            cout << 2 << endl;
        } else {
            cout << ans << endl;
        }

        // cout << ans << endl;
    }

    return 0;
}