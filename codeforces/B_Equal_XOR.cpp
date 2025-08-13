#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        vector<ll int> a(2 * n), l, r;
        map<ll int, ll int> mpl, mpr;

        for (ll int i = 0; i < 2 * n; i++) {
            cin >> a[i];
        }

        for (ll int i = 0; i < n; i++) {
            mpl[a[i]]++;
            if (mpl[a[i]] == 2) {
                l.push_back(a[i]);
                l.push_back(a[i]);
            }

            if (l.size() == 2 * k) break;
        }

        for (ll int i = n; i < 2 * n; i++) {
            mpr[a[i]]++;
            if (mpr[a[i]] == 2) {
                r.push_back(a[i]);
                r.push_back(a[i]);
            }

            if (r.size() == 2 * k) break;
        }

        if (l.size() < 2 * k) {
            for (ll int i = 0; i < n; i++) {
                if (mpl[a[i]] == mpr[a[i]]) {
                    l.push_back(a[i]);
                    r.push_back(a[i]);
                }
                if (r.size() == 2 * k) break;
            }
        }

        for (auto it : l) cout << it << " ";
        cout << endl;

        for (auto it : r) cout << it << " ";
        cout << endl;
    }

    return 0;
}