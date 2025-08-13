#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        vector<ll int> a(n);

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        ll int first = 0, last = n - 1, ans = 0;

        // while (first <= last) {
        //     if (a[first] <= a[last]) {
        //         if (a[first] < k) {

        //         }
        //     }
        // }

        while (k > 0 && first <= last) {
            ll int pvot = min(a[first], a[last]);
            if (first == last) {
                if (pvot <= k) {
                    ans++;
                }
                break;
            }
            if (pvot * 2 <= k) {
                // cout << a[first] << " " << a[last] << " " << k << endl;
                k -= (pvot * 2);
                a[first] -= pvot;
                a[last] -= pvot;

                if (a[first] == 0) {
                    first++;
                    ans++;
                }

                if (a[last] == 0) {
                    last--;
                    ans++;
                }

                // cout << a[first] << " " << a[last] << " " << k << endl;
            } else {
                if (pvot * 2 - 1 == k && a[first] <= a[last]) {
                    ans++;
                }
                break;
            }
        }

        cout << ans << endl;

    }

    return 0;
}