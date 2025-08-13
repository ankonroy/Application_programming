#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        vector<ll int> a(n), b(n), highest(n), pref(n);
        ll int sum = 0;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            sum += a[i];
            pref[i] = sum;
        }

        ll int most = 0;

        for (ll int i = 0; i < n; i++) {
            cin >> b[i];
            most = max(most, b[i]);
            highest[i] = most;
        }

        ll int ans = 0, calc;

        for (ll int i = 0; i < n && i < k; i++) {
            calc = (pref[i]) + (highest[i] * (k - (i + 1)));
            ans = max(calc, ans);
        }

        cout << ans << endl;

        // for (auto it : pref) {
        //     cout << it << " ";
        // }

        // cout << endl;

        // for (auto it : highest) {
        //     cout << it << " ";
        // }

        // cout << endl;

        // ll int ans = 0;


    }

    return 0;
}