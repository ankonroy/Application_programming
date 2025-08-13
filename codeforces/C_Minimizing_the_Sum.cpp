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

        if (n == 1) {
            cout << a[0] << endl;
            continue;
        }

        map<ll int, ll int> mp;
        // map<ll int, vector<ll int>> val_pos;

        mp[0] = max(0LL, a[1] - a[0]);
        mp[n - 1] = max(0LL, a[n - 2] - a[n - 1]);

        for (ll int i = 1; i < n - 1; i++) {
            mp[i] = max(a[i - 1] - a[i], a[i + 1] - a[i]);
            mp[i] = max(0LL, mp[i]);
            // val_pos[mp[i]].push_back
        }

        for (ll int j = 0; j < k; j++) {
            ll int val = 0, pos = 0;
            for (auto it : mp) {
                if (it.second > val) {
                    val = it.second;
                    pos = it.first;
                }
            }

            if (pos == 0) {
                if (a[pos + 1] > a[pos]) {
                    a[pos + 1] = a[pos];
                    if (n > 2) mp[pos + 1] = max(a[pos + 2] - a[pos + 1], 0LL);
                }
            } else if (pos == n - 1) {
                if (a[pos - 1] > a[pos]) {
                    a[pos - 1] = a[pos];
                    if (n > 2) mp[pos - 1] = max(a[pos - 2] - a[pos - 1], 0LL);
                }
            } else {
                if (a[pos - 1] > a[pos + 1]) {
                    a[pos - 1] = a[pos];
                    if (pos - 2 >= 0) mp[pos - 1] = max(a[pos - 2] - a[pos - 1], 0LL);
                } else {
                    a[pos + 1] = a[pos];
                    if (pos + 2 <= n - 1) mp[pos + 1] = max(a[pos + 2] - a[pos + 1], 0LL);
                }
            }



            // mp[0] = max(0LL, a[1] - a[0]);
            // mp[n - 1] = max(0LL, a[n - 2] - a[n - 1]);

            // for (ll int i = 1; i < n - 1; i++) {
            //     mp[i] = max(a[i - 1] - a[i], a[i + 1] - a[i]);
            //     mp[i] = max(0LL, mp[i]);
            //     // val_pos[mp[i]].push_back
            // }
        }

        ll int ans = 0;

        for (auto it : a) {
            ans += it;
        }

        cout << ans << endl;




    }

    return 0;
}