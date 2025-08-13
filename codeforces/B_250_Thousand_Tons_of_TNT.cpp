#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n);
        vector<ll int> divs;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (ll int i = 1; i * i <= n; i++) {
            if (n % i == 0) {
                divs.push_back(i);
                if (i * i != n) divs.push_back(n / i);
            }
        }

        // for (ll int i = 1; i < n; i++) {
        //     a[i] = a[i] + a[i - 1];
        // }

        ll int ans = 0;

        for (auto div : divs) {
            ll int count = 0, val = 0;
            ll int mx = 0, mn = LLONG_MAX;
            for (auto it : a) {
                val += it;
                count++;

                if (count == div) {
                    mx = max(mx, val);
                    mn = min(mn, val);
                    count = 0, val = 0;
                }
            }
            ans = max(ans, mx - mn);
        }

        cout << ans << endl;
    }

    return 0;
}