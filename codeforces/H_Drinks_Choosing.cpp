#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, k;
    cin >> n >> k;

    vector<ll int> a(n);
    map<ll int, ll int> mp;

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
        mp[a[i]]++;
    }

    // ll int res = (ceil((n + 1) / 2) * k) / 2;

    // cout << res << endl;

    cout << n - 1 << endl;

    return 0;
}