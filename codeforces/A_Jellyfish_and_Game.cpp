#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m, k;
        cin >> n >> m >> k;
        
        vector<ll int> jelly(n), gelly(m);

        ll int jmax = 0, jmin = 1e9, gmax = 0, gmin = 1e9, ans = 0;

        for (ll int i = 0; i < n; i++) {
            cin >> jelly[i];
            ans += jelly[i];
            jmax = max(jmax, jelly[i]);
            jmin = min(jmin, jelly[i]);
        }

        for (ll int i = 0; i < m; i++) {
            cin >> gelly[i];
            gmax = max(gmax, gelly[i]);
            gmin = min(gmin, gelly[i]);
        }

        if (jmax <= gmin) {
            if (k % 2 == 1) ans += (gmax - jmin);
        } else if (jmin >= gmax) {
            if (k % 2 == 0) ans += (gmin - jmax);
        } else {
            swap(jmin, gmax);
            ans += (jmin - gmax);
            if (jmin > jmax) swap(jmin, jmax);
            if (gmin > gmax) swap(gmin, gmax);
            k--;
            if (k % 2 == 1) ans += (gmin - jmax);
        }

        cout << ans << endl;
    }

    return 0;
}