#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        vector<ll int> c(n);
        map<ll int, ll int> mp;
        ll int any = 0;

        for (ll int i = 0; i < n; i++) {
            cin >> c[i];
            mp[c[i]]++;
        }

        vector<ll int> val;

        for (auto it : mp) {
            val.push_back(it.second);
        }

        sort(val.begin(), val.end());

        // for (auto it : val) cout << it << " ";
        // cout << endl;

        for (ll int i = val.size() - 1; i >= 1; i--) {
            if (val[i] >= k) {
                val[i - 1] += (k - 1);
                val[i] = 0;
            }
        }

        val[0] = min(val[0], k - 1);

        ll int ans = 0;

        for (auto it : val) ans += it;

        cout << ans << endl;
    }

    return 0;
}