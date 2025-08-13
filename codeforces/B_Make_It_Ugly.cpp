#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n);
        map<ll int, ll int> mp;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            mp[a[i]]++;
        }

        if (mp.size() <= 1) {
            cout << -1 << endl;
            continue;
        }

        vector<ll int> idx;

        for (ll int i = 1; i < n - 1; i++) {
            if (a[i - 1] == a[i + 1] && a[i - 1] != a[i]) {
                idx.push_back(i);
            }
        }

        // for (auto it : idx)

        ll int min_rem = n;

        for (auto it : idx) {
            ll int count = 0;
            for (ll int i = it - 1, pvot = a[i]; pvot == a[i] && i >= 0; i--) {
                count++;
            }

            min_rem = min(min_rem, count);

            count = 0;
            for (ll int i = it + 1, pvot = a[i]; pvot == a[i] && i < n; i++) {
                count++;
            }

            min_rem = min(min_rem, count);
        }

        cout << min_rem << endl;
    }

    return 0;
}