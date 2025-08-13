#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> x(n + 1), a(n + 1);

        for (ll int i = 2; i <= n; i++) cin >> x[i];

        a[1] = x[2] + 1;

        for (ll int i = 2; i <= n; i++) {
            ll int k = 1;
            if (i < n) k += (x[i + 1] / a[i - 1]);

            a[i] = k * a[i - 1] + x[i];
        }

        for (ll int i = 1; i <= n; i++) cout << a[i] << " ";
        cout << endl;
    }

    return 0;
}