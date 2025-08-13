#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, x;
        cin >> n >> x;

        vector<ll int> a(n);

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        ll int gas = a[0];

        for (ll int i = 1; i < n; i++) {
            gas = max(gas, a[i] - a[i - 1]);
        }

        gas = max((x - a[n - 1]) * 2, gas);

        cout << gas << endl;
    }

    return 0;
}