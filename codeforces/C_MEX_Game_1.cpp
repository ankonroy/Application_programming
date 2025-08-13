#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n), ones;
        map<ll int, ll int> mp;
        map<ll int, vector<ll int>> count_val;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            mp[a[i]]++;
        }

        ll int ans = 0;

        for (auto it : mp) {
            if (it.second == 1) {
                ones.push_back(it.first);
            }
            ans = it.first + 1;
        }

        if (ones.size() >= 2) ans = ones[1];

        for (ll int i = 0; i < ans; i++) {
            if (mp[i] == 0) ans = i;
        }

        cout << ans << endl;

    }

    return 0;
}