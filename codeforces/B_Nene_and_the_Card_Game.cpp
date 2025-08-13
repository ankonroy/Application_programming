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

        ll int ans = 0;

        for (auto it : mp) {
            if (it.second == 2) ans++;
        }

        cout << ans << endl;
    }

    return 0;
}