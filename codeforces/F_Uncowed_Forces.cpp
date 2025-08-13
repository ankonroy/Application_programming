#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    vector<ll int> m(5), w(5), p = {500, 1000, 1500, 2000, 2500};
    long double total = 0, hs, hu;

    for (ll int i = 0; i < 5; i++) {
        cin >> m[i];
    }

    for (ll int i = 0; i < 5; i++) {
        cin >> w[i];
    }

    cin >> hs >> hu;

    for (ll int i = 0; i < 5; i++) {
        total += max(0.3 * p[i], (1 - (m[i] * 1.0) / 250) * p[i] - 50 * w[i]);

    }

    // ll int ans = ceil(total) + 100 * hs - 50 * hu;

    cout << total + 100 * hs - 50 * hu << endl;

    // cout << ans << endl;

    return 0;
}