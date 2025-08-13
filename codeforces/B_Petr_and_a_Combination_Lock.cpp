#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    // ll int t;
    // cin >> t;

    // while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n);

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        bool ans = false;

        for (ll int i = pow(2, n) - 1; i >= 0; i--) {
            ll int sum = 0;

            ll int j = i;
            for (ll int k = 0; k < n; k++) {
                if (j & 1 == 1) {
                    sum += a[k];
                } else {
                    sum -= a[k];
                }
                j = j>>1;
            }

            // cout << sum << endl;

            if (abs(sum) % 360 == 0) {
                ans = true;
                // cout << sum1 << endl;
                break;
            }
        }

        if (ans) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    // }

    return 0;
}