#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n + 1);

        for (ll int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        ll int GCD = a[1];

        for (ll int i = 1; i <= n; i++) {
            GCD = __gcd(GCD, a[i]);
        }

        if (GCD == 1) {
            cout << 0 << endl;
            continue;
        }

        ll int cost = INT64_MAX;

        for (ll int i = 1; i <= n; i++) {
            ll int temp = a[i];
            a[i] = __gcd(i, a[i]);
            ll int g = a[1];
            for (ll int j = 1; j <= n; j++) {
                g = __gcd(g, a[j]);
            }
            if (g == 1) cost = min(cost, n - i + 1);
            a[i] = temp;
        }

        for (ll int i = 1; i <= n; i++) {
            ll int tempI = a[i];
            a[i] = __gcd(a[i], i);
            for (ll int j = i + 1; j <= n; j++) {
                ll int tempJ = a[j];
                a[j] = __gcd(a[j], j);
                ll int g = a[1];
                for (ll int k = 1; k <= n; k++) {
                    g = __gcd(g, a[k]);
                }
                if (g == 1) cost = min(cost, (n - i + 1) + (n - j + 1));
                a[j] = tempJ;
            }
            a[i] = tempI;
        }

        cout << cost << endl;
    }

    return 0;
}