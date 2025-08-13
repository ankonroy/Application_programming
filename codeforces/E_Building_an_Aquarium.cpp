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

        ll int l = 1, r = 1e10;

        while (l < r - 1) {
            ll int water = 0;
            ll int height = (l + r) / 2;
            // height++;

            for (ll int i = 0; i < n; i++) {
                if (a[i] < height) water += (height - a[i]);
            }

            if (water <= x) {
                l = height;
            } else {
                r = height;
            }
        }
        cout << l << endl;
    }

    return 0;
}