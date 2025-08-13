#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m, k;
        cin >> n >> m >> k;

        vector<ll int> b(n), c(m);

        for (ll int i = 0; i < n; i++) {
            cin >> b[i];
        }

        for (ll int i = 0; i < m; i++) {
            cin >> c[i];
        }

        // sort(b.begin(), b.end());
        // sort(c.begin(), c.end());



        ll int ans = 0;

        for (auto itb : b) {
            for (auto itc : c) {
                if (itb + itc <= k) ans++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}