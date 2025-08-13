#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
        ll int n, x, l, r;

        cin >> n >> x;

        // vector<ll int> l(n), r(n);
        ll int total = 0;

        for (ll int i = 0; i < n; i++) {
            cin >> l >> r;
            ll int extra = 0;
            if (l % x == 0) {
                extra = 1;
            }
            ll int res = (ceil(1.0 * r / x) - floor(1.0 * l / x) + extra);
            // cout << res << endl;
            total += res;
        }

        cout << total * x << endl;

    return 0;
}